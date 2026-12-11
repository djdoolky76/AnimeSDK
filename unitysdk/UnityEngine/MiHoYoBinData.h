#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Object.h"

namespace System { class String; }
namespace UnityEngine { class AssetBundle; }

#define UNITYENGINE_MIHOYOBINDATA_BINFILELENGTHINBUNDLE_OFFSET UNITYSDK_OFFSET(0x150C8740)
#define UNITYENGINE_MIHOYOBINDATA_READBINFILEINBUNDLE_OFFSET UNITYSDK_OFFSET(0x150C8730)

namespace UnityEngine
{
	inline static constexpr unsigned int MiHoYoBinData_TypeDefinitionIndex = 60993;

	class MiHoYoBinData : public ::UnityEngine::Object
	{
	public:
		static ::System::Int32 ReadBinFileInBundle(::UnityEngine::AssetBundle* B402B4D58AE8282F, ::System::String* F3750C4E81B54C2E, ::Il2CppArray<::System::Byte>* AE10FE8CCA9275C3, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::UnityEngine::AssetBundle*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MIHOYOBINDATA_READBINFILEINBUNDLE_OFFSET))(B402B4D58AE8282F, F3750C4E81B54C2E, AE10FE8CCA9275C3, A9B543FB0CE9D405);
		}

		static ::System::Int32 BinFileLengthInBundle(::UnityEngine::AssetBundle* B402B4D58AE8282F, ::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Int32(*)(::UnityEngine::AssetBundle*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_MIHOYOBINDATA_BINFILELENGTHINBUNDLE_OFFSET))(B402B4D58AE8282F, F3750C4E81B54C2E);
		}
	};
}
