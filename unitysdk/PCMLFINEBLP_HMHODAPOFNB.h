#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

class PCMLFINEBLP;

#define PCMLFINEBLP_HMHODAPOFNB_DOFPGGDNPOD_OFFSET UNITYSDK_OFFSET(0x17A5DBF0)
#define PCMLFINEBLP_HMHODAPOFNB_LCDBBMANCBM_OFFSET UNITYSDK_OFFSET(0x17A5D930)
#define PCMLFINEBLP_HMHODAPOFNB__CTOR_OFFSET UNITYSDK_OFFSET(0x17A5D420)

inline static constexpr unsigned int PCMLFINEBLP_HMHODAPOFNB_TypeDefinitionIndex = 69136;

class PCMLFINEBLP_HMHODAPOFNB : public ::System::Object
{
public:
	::PCMLFINEBLP* FNBOEMNMCMG; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCMLFINEBLP_HMHODAPOFNB__CTOR_OFFSET))(this);
	}

	::System::Boolean LCDBBMANCBM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PCMLFINEBLP_HMHODAPOFNB_LCDBBMANCBM_OFFSET))(this);
	}

	::Foundation::AssetPath DOFPGGDNPOD()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + PCMLFINEBLP_HMHODAPOFNB_DOFPGGDNPOD_OFFSET))(this);
	}
};
