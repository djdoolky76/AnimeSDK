#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace VLB { class MaterialModifier_Interface; }

#define VLB_MATERIALMODIFIER_CALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1536D5C0)
#define VLB_MATERIALMODIFIER_CALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1536D5E0)
#define VLB_MATERIALMODIFIER_CALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x1536D5B0)
#define VLB_MATERIALMODIFIER_CALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x1536D490)

namespace VLB
{
	inline static constexpr unsigned int MaterialModifier_Callback_TypeDefinitionIndex = 59102;

	class MaterialModifier_Callback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + VLB_MATERIALMODIFIER_CALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::VLB::MaterialModifier_Interface* B57A48BA7F25F541)
		{
			return ((::System::Void(*)(::PVOID, ::VLB::MaterialModifier_Interface*))((::PBYTE)hIl2Cpp + VLB_MATERIALMODIFIER_CALLBACK_INVOKE_OFFSET))(this, B57A48BA7F25F541);
		}

		::System::IAsyncResult* BeginInvoke(::VLB::MaterialModifier_Interface* B57A48BA7F25F541, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::VLB::MaterialModifier_Interface*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + VLB_MATERIALMODIFIER_CALLBACK_BEGININVOKE_OFFSET))(this, B57A48BA7F25F541, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + VLB_MATERIALMODIFIER_CALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
