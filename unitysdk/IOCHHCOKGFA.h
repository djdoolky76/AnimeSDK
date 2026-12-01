#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPPNLDPFIEI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IOCHHCOKGFA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x158BA080)
#define IOCHHCOKGFA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x158B9F30)
#define IOCHHCOKGFA_HLDMLKKGCPA_OFFSET UNITYSDK_OFFSET(0x158B9A30)
#define IOCHHCOKGFA_HOBLKGCCLPF_OFFSET UNITYSDK_OFFSET(0x158B9C50)
#define IOCHHCOKGFA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x158B9F20)
#define IOCHHCOKGFA_LMIBGKCIJDC_OFFSET UNITYSDK_OFFSET(0x158B9B40)
#define IOCHHCOKGFA_OJIMIJCMCCE_OFFSET UNITYSDK_OFFSET(0x158B9F40)
#define IOCHHCOKGFA__CTOR_OFFSET UNITYSDK_OFFSET(0x158B9A20)

inline static constexpr unsigned int IOCHHCOKGFA_TypeDefinitionIndex = 15231;

class IOCHHCOKGFA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* KBJAHJIBJJB; // 0x10
	::System::String* EOJBCHOEHGJ; // 0x18
	::KPPNLDPFIEI PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::String* JHABCEFHPEC; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x40
	::System::Byte FAENICJPIJI; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 GCHPHKJNENJ; // 0x44

	::System::Void _ctor(::KPPNLDPFIEI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KPPNLDPFIEI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IOCHHCOKGFA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* HLDMLKKGCPA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOCHHCOKGFA_HLDMLKKGCPA_OFFSET))(this);
	}

	::System::String* LMIBGKCIJDC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOCHHCOKGFA_LMIBGKCIJDC_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* HOBLKGCCLPF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOCHHCOKGFA_HOBLKGCCLPF_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IOCHHCOKGFA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IOCHHCOKGFA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 OJIMIJCMCCE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOCHHCOKGFA_OJIMIJCMCCE_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOCHHCOKGFA_DJOBENINBLG_OFFSET))(this);
	}
};
