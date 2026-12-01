#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDIKDGBGLGG.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/IPIBMIEALFG.h"

class MFMJJPPCBLI;

#define IABIKGFELJD_HELLJPEKAJF_OFFSET UNITYSDK_OFFSET(0x16E09420)
#define IABIKGFELJD_JCDEODJIABN_OFFSET UNITYSDK_OFFSET(0x16E09450)
#define IABIKGFELJD_LJCODGAOLND_OFFSET UNITYSDK_OFFSET(0x16E09510)
#define IABIKGFELJD_MAHKHKOHBAK_OFFSET UNITYSDK_OFFSET(0x16E09430)
#define IABIKGFELJD_OFFOJHMJLAH_OFFSET UNITYSDK_OFFSET(0x16E09460)
#define IABIKGFELJD_OMAEIKJMGFM_OFFSET UNITYSDK_OFFSET(0x16E09470)
#define IABIKGFELJD__CTOR_OFFSET UNITYSDK_OFFSET(0x16E09440)

inline static constexpr unsigned int IABIKGFELJD_TypeDefinitionIndex = 13084;

class IABIKGFELJD : public ::GDIKDGBGLGG
{
public:
	::System::Int32 BIOCAHKFBAA; // 0x88

	::System::Void _ctor(::IPIBMIEALFG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IPIBMIEALFG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IABIKGFELJD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean HELLJPEKAJF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IABIKGFELJD_HELLJPEKAJF_OFFSET))(this);
	}

	::System::Int32 MAHKHKOHBAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IABIKGFELJD_MAHKHKOHBAK_OFFSET))(this);
	}

	::System::Int32 JCDEODJIABN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IABIKGFELJD_JCDEODJIABN_OFFSET))(this);
	}

	::System::Boolean OFFOJHMJLAH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IABIKGFELJD_OFFOJHMJLAH_OFFSET))(this);
	}

	::Foundation::AssetPath OMAEIKJMGFM(::System::Boolean BOHOFBNOFPI)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IABIKGFELJD_OMAEIKJMGFM_OFFSET))(this, BOHOFBNOFPI);
	}

	::System::Boolean LJCODGAOLND()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IABIKGFELJD_LJCODGAOLND_OFFSET))(this);
	}
};
