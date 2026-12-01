#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKLDEPHDHIA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JMDHLAKGKEN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16E1AA00)
#define JMDHLAKGKEN_EDKCKGOBJCD_OFFSET UNITYSDK_OFFSET(0x16E1A780)
#define JMDHLAKGKEN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16E1A9F0)
#define JMDHLAKGKEN_KMNBOMIHJPG_OFFSET UNITYSDK_OFFSET(0x16E1A640)
#define JMDHLAKGKEN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16E1A9E0)
#define JMDHLAKGKEN__CTOR_OFFSET UNITYSDK_OFFSET(0x16E1A630)

inline static constexpr unsigned int JMDHLAKGKEN_TypeDefinitionIndex = 13581;

class JMDHLAKGKEN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* DKIIBJHDNPC; // 0x10
	::BKLDEPHDHIA PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 PDEJAEDIFAB; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36

	::System::Void _ctor(::BKLDEPHDHIA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BKLDEPHDHIA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JMDHLAKGKEN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 KMNBOMIHJPG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMDHLAKGKEN_KMNBOMIHJPG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* EDKCKGOBJCD()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMDHLAKGKEN_EDKCKGOBJCD_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JMDHLAKGKEN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JMDHLAKGKEN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMDHLAKGKEN_DJOBENINBLG_OFFSET))(this);
	}
};
