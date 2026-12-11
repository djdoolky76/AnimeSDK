#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnLogickFactory/UnityFbxExporterBinding_TextureChannels.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRINTPTRTEXTURECHANNELS_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA56E720)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRINTPTRTEXTURECHANNELS_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA56E7D0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRINTPTRTEXTURECHANNELS_INVOKE_OFFSET UNITYSDK_OFFSET(0xA56E700)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRINTPTRTEXTURECHANNELS__CTOR_OFFSET UNITYSDK_OFFSET(0xA56E690)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_VoidIntPtrIntPtrTextureChannels_TypeDefinitionIndex = 25317;

	class UnityFbxExporterBinding_VoidIntPtrIntPtrTextureChannels : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRINTPTRTEXTURECHANNELS__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::IntPtr F5A81944913D1A65, ::System::IntPtr FB604118208BF797, ::UnLogickFactory::UnityFbxExporterBinding_TextureChannels EC4B10177A612A06)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::IntPtr, ::UnLogickFactory::UnityFbxExporterBinding_TextureChannels))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRINTPTRTEXTURECHANNELS_INVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr F5A81944913D1A65, ::System::IntPtr FB604118208BF797, ::UnLogickFactory::UnityFbxExporterBinding_TextureChannels EC4B10177A612A06, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::IntPtr, ::UnLogickFactory::UnityFbxExporterBinding_TextureChannels, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRINTPTRTEXTURECHANNELS_BEGININVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRINTPTRTEXTURECHANNELS_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
