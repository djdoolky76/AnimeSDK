#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HPLPEFMMIEA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define IJJPJJIPDOD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1CB9A6F0)
#define IJJPJJIPDOD_EFPGBIONKGN_OFFSET UNITYSDK_OFFSET(0x1CB9A5D0)
#define IJJPJJIPDOD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1CB9A5C0)
#define IJJPJJIPDOD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1CB9A6E0)
#define IJJPJJIPDOD__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB9A5B0)

inline static constexpr unsigned int IJJPJJIPDOD_TypeDefinitionIndex = 9992;

class IJJPJJIPDOD : public ::System::Object
{
public:
	::System::String* ABNLAADHLFB; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::HPLPEFMMIEA PCKGGOHFLAO; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::HPLPEFMMIEA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HPLPEFMMIEA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IJJPJJIPDOD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IJJPJJIPDOD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* EFPGBIONKGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJJPJJIPDOD_EFPGBIONKGN_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IJJPJJIPDOD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJJPJJIPDOD_DJOBENINBLG_OFFSET))(this);
	}
};
