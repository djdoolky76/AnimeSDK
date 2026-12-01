#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_GAKIOCCNFAM_MNNBGIDKLOB_OFFSET UNITYSDK_OFFSET(0x125A4010)
#define MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_GAKIOCCNFAM__CTOR_OFFSET UNITYSDK_OFFSET(0x125A3540)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AssetIndexContainer_GAKIOCCNFAM_TypeDefinitionIndex = 92791;

	class AssetIndexContainer_GAKIOCCNFAM : public ::System::Object
	{
	public:
		::System::Int32 NGPENAKDFMB; // 0x10
		::System::Int32 HKJLKLDNPJJ; // 0x14
		::System::Int32 MDJEMIMFGAH; // 0x18
		::System::Int32 OGMHFEIBFOB; // 0x1C
		::System::Int32 IJCJKCBEODF; // 0x20
		::System::Int32 BPKOEFNEFLL; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_GAKIOCCNFAM__CTOR_OFFSET))(this);
		}

		::System::Void MNNBGIDKLOB(::System::Object* PLELDDHEFKF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_GAKIOCCNFAM_MNNBGIDKLOB_OFFSET))(this, PLELDDHEFKF);
		}
	};
}
