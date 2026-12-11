#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnLogickFactory/UnityFbxExporterBinding_EAlphaSource.h"
#include "unitysdk/UnLogickFactory/UnityFbxExporterBinding_ETextureUse.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGSTRINGETEXTUREUSEEALPHASOURCE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA56E5B0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGSTRINGETEXTUREUSEEALPHASOURCE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA56E660)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGSTRINGETEXTUREUSEEALPHASOURCE_INVOKE_OFFSET UNITYSDK_OFFSET(0xA56E580)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGSTRINGETEXTUREUSEEALPHASOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xA56E500)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_IntPtrStringStringETextureUseEAlphaSource_TypeDefinitionIndex = 25316;

	class UnityFbxExporterBinding_IntPtrStringStringETextureUseEAlphaSource : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGSTRINGETEXTUREUSEEALPHASOURCE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::IntPtr Invoke(::System::String* F5A81944913D1A65, ::System::String* FB604118208BF797, ::UnLogickFactory::UnityFbxExporterBinding_ETextureUse EC4B10177A612A06, ::UnLogickFactory::UnityFbxExporterBinding_EAlphaSource BE32C012FAEE7077)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::String*, ::System::String*, ::UnLogickFactory::UnityFbxExporterBinding_ETextureUse, ::UnLogickFactory::UnityFbxExporterBinding_EAlphaSource))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGSTRINGETEXTUREUSEEALPHASOURCE_INVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06, BE32C012FAEE7077);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* F5A81944913D1A65, ::System::String* FB604118208BF797, ::UnLogickFactory::UnityFbxExporterBinding_ETextureUse EC4B10177A612A06, ::UnLogickFactory::UnityFbxExporterBinding_EAlphaSource BE32C012FAEE7077, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::String*, ::UnLogickFactory::UnityFbxExporterBinding_ETextureUse, ::UnLogickFactory::UnityFbxExporterBinding_EAlphaSource, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGSTRINGETEXTUREUSEEALPHASOURCE_BEGININVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06, BE32C012FAEE7077, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::IntPtr EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGSTRINGETEXTUREUSEEALPHASOURCE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
