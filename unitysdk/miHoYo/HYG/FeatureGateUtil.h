#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::Events { class UnityAction; }
namespace UnityEngine::UI { class Button; }

#define MIHOYO_HYG_FEATUREGATEUTIL_BINDACTIVE_OFFSET UNITYSDK_OFFSET(0x9AD8530)
#define MIHOYO_HYG_FEATUREGATEUTIL_BINDBUTTON_1_OFFSET UNITYSDK_OFFSET(0x9AD90A0)
#define MIHOYO_HYG_FEATUREGATEUTIL_BINDBUTTON_OFFSET UNITYSDK_OFFSET(0x9AD8280)
#define MIHOYO_HYG_FEATUREGATEUTIL_GETBLOCKEDBYKEY_OFFSET UNITYSDK_OFFSET(0x9AD7F30)
#define MIHOYO_HYG_FEATUREGATEUTIL_GETBLOCKEDTIP_OFFSET UNITYSDK_OFFSET(0x9AD8880)
#define MIHOYO_HYG_FEATUREGATEUTIL_INVALIDATEALL_OFFSET UNITYSDK_OFFSET(0x9AD8F10)
#define MIHOYO_HYG_FEATUREGATEUTIL_ISOPEN_OFFSET UNITYSDK_OFFSET(0x9AD8BD0)
#define MIHOYO_HYG_FEATUREGATEUTIL_ISREGISTERED_OFFSET UNITYSDK_OFFSET(0x9AD80E0)
#define MIHOYO_HYG_FEATUREGATEUTIL_TRYPASS_OFFSET UNITYSDK_OFFSET(0x9AD8A30)
#define MIHOYO_HYG_FEATUREGATEUTIL_UNBINDTARGET_OFFSET UNITYSDK_OFFSET(0x9AD86E0)
#define MIHOYO_HYG_FEATUREGATEUTIL_UNBIND_OFFSET UNITYSDK_OFFSET(0x9AD8D70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FeatureGateUtil_TypeDefinitionIndex = 2334;

	class FeatureGateUtil : public ::System::Object
	{
	public:
		static ::System::String* GetBlockedByKey(::System::String* F520F7D19561540F)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FEATUREGATEUTIL_GETBLOCKEDBYKEY_OFFSET))(F520F7D19561540F);
		}

		static ::System::Boolean IsRegistered(::System::String* F520F7D19561540F)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FEATUREGATEUTIL_ISREGISTERED_OFFSET))(F520F7D19561540F);
		}

		static ::System::Void BindButton(::System::String* F520F7D19561540F, ::UnityEngine::UI::Button* B8A2CDB54B80A4B6, ::UnityEngine::Events::UnityAction* A6E92DC89580B3E8, ::System::Object* B57A48BA7F25F541)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::UI::Button*, ::UnityEngine::Events::UnityAction*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FEATUREGATEUTIL_BINDBUTTON_OFFSET))(F520F7D19561540F, B8A2CDB54B80A4B6, A6E92DC89580B3E8, B57A48BA7F25F541);
		}

		static ::System::Void BindActive(::System::String* F520F7D19561540F, ::UnityEngine::GameObject* A729875DF9D84702)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FEATUREGATEUTIL_BINDACTIVE_OFFSET))(F520F7D19561540F, A729875DF9D84702);
		}

		static ::System::Void UnbindTarget(::UnityEngine::GameObject* A729875DF9D84702)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FEATUREGATEUTIL_UNBINDTARGET_OFFSET))(A729875DF9D84702);
		}

		static ::System::String* GetBlockedTip(::System::String* F520F7D19561540F)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FEATUREGATEUTIL_GETBLOCKEDTIP_OFFSET))(F520F7D19561540F);
		}

		static ::System::Boolean TryPass(::System::String* F520F7D19561540F)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FEATUREGATEUTIL_TRYPASS_OFFSET))(F520F7D19561540F);
		}

		static ::System::Boolean IsOpen(::System::String* F520F7D19561540F)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FEATUREGATEUTIL_ISOPEN_OFFSET))(F520F7D19561540F);
		}

		static ::System::Void Unbind(::System::Object* B57A48BA7F25F541)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FEATUREGATEUTIL_UNBIND_OFFSET))(B57A48BA7F25F541);
		}

		static ::System::Void InvalidateAll()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_FEATUREGATEUTIL_INVALIDATEALL_OFFSET))();
		}

		static ::System::Void BindButton_1(::System::String* F520F7D19561540F, ::UnityEngine::UI::Button* B8A2CDB54B80A4B6, ::UnityEngine::Events::UnityAction* A6E92DC89580B3E8)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::UI::Button*, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FEATUREGATEUTIL_BINDBUTTON_1_OFFSET))(F520F7D19561540F, B8A2CDB54B80A4B6, A6E92DC89580B3E8);
		}
	};
}
