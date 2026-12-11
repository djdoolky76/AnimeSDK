#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/DG/Tweening/Plugins/Options/VectorOptions.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace DG::Tweening::Core { template <typename T1, typename T2, typename T3> class TweenerCore_3; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class Material; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE116_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC37E6B0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE116_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC37E750)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE116_INVOKE_OFFSET UNITYSDK_OFFSET(0xC37E670)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE116__CTOR_OFFSET UNITYSDK_OFFSET(0xC37E550)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE116_TypeDefinitionIndex = 12518;

	class InternalGlobals___GEN_DELEGATE116 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE116__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector4, ::UnityEngine::Vector4, ::DG::Tweening::Plugins::Options::VectorOptions>* Invoke(::UnityEngine::Material* A729875DF9D84702, ::UnityEngine::Vector4 BCA1DC94B7F0D82B, ::System::Int32 E77110DAFEA30654, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector4, ::UnityEngine::Vector4, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Vector4, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE116_INVOKE_OFFSET))(this, A729875DF9D84702, BCA1DC94B7F0D82B, E77110DAFEA30654, AFD5C6E23FE127FA);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Material* A729875DF9D84702, ::UnityEngine::Vector4 BCA1DC94B7F0D82B, ::System::Int32 E77110DAFEA30654, ::System::Single AFD5C6E23FE127FA, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Vector4, ::System::Int32, ::System::Single, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE116_BEGININVOKE_OFFSET))(this, A729875DF9D84702, BCA1DC94B7F0D82B, E77110DAFEA30654, AFD5C6E23FE127FA, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector4, ::UnityEngine::Vector4, ::DG::Tweening::Plugins::Options::VectorOptions>* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector4, ::UnityEngine::Vector4, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE116_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
