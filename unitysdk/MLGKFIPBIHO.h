#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHPEPGCPGEC.h"
#include "unitysdk/MLGKFIPBIHO_IDDLECPIPBN.h"
#include "unitysdk/DLFEFMCDLPN.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MLGKFIPBIHO_HMIPEMAJPBH_OFFSET UNITYSDK_OFFSET(0x18C41760)
#define MLGKFIPBIHO_IEBOMAOEILC_OFFSET UNITYSDK_OFFSET(0x18C41770)
#define MLGKFIPBIHO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x18C41200)
#define MLGKFIPBIHO__CTOR_OFFSET UNITYSDK_OFFSET(0x18C40FE0)

inline static constexpr unsigned int MLGKFIPBIHO_TypeDefinitionIndex = 10035;

class MLGKFIPBIHO : public ::CHPEPGCPGEC
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* KAMKEGHPNMN; // 0x40
	::System::String* FHBNGLCECHD; // 0x48
	::System::Collections::Generic::List_1<::System::String*>* OAFFOJNLEDK; // 0x50
	::MLGKFIPBIHO_IDDLECPIPBN _POLEIBPCFEH_k__BackingField; // 0x58
	::System::Char JJOEFCFNHJG; // 0x5C

	::System::Void _ctor(::DLFEFMCDLPN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DLFEFMCDLPN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MLGKFIPBIHO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLGKFIPBIHO_TOSTRING_OFFSET))(this);
	}

	::System::Void HMIPEMAJPBH(::MLGKFIPBIHO_IDDLECPIPBN HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MLGKFIPBIHO_IDDLECPIPBN))((::PBYTE)hIl2Cpp + MLGKFIPBIHO_HMIPEMAJPBH_OFFSET))(this, HNKPIJBBEMN);
	}

	::MLGKFIPBIHO_IDDLECPIPBN IEBOMAOEILC()
	{
		return ((::MLGKFIPBIHO_IDDLECPIPBN(*)(::PVOID))((::PBYTE)hIl2Cpp + MLGKFIPBIHO_IEBOMAOEILC_OFFSET))(this);
	}
};
