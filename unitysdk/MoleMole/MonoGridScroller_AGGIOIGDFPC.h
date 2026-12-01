#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOGRIDSCROLLER_AGGIOIGDFPC_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x18CF3160)
#define MOLEMOLE_MONOGRIDSCROLLER_AGGIOIGDFPC_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x18CF31E0)
#define MOLEMOLE_MONOGRIDSCROLLER_AGGIOIGDFPC_INVOKE_OFFSET UNITYSDK_OFFSET(0x18CF2BE0)
#define MOLEMOLE_MONOGRIDSCROLLER_AGGIOIGDFPC__CTOR_OFFSET UNITYSDK_OFFSET(0x18CF2BD0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGridScroller_AGGIOIGDFPC_TypeDefinitionIndex = 70139;

	class MonoGridScroller_AGGIOIGDFPC : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_AGGIOIGDFPC__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
		}

		::System::Void Invoke(::UnityEngine::Transform* PNMMNDFPELC, ::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_AGGIOIGDFPC_INVOKE_OFFSET))(this, PNMMNDFPELC, BIOCAHKFBAA);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Transform* PNMMNDFPELC, ::System::Int32 BIOCAHKFBAA, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_AGGIOIGDFPC_BEGININVOKE_OFFSET))(this, PNMMNDFPELC, BIOCAHKFBAA, FBOBPCBMJCP, NHFGOAFILOJ);
		}

		::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_AGGIOIGDFPC_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
		}
	};
}
