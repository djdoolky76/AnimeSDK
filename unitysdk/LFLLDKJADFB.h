#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOHMBNIPPGA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LFLLDKJADFB_CGHENMOIOKB_OFFSET UNITYSDK_OFFSET(0x17458750)
#define LFLLDKJADFB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x174589F0)
#define LFLLDKJADFB_HDBKDGJAENP_OFFSET UNITYSDK_OFFSET(0x17458370)
#define LFLLDKJADFB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x174588A0)
#define LFLLDKJADFB_HLKABPKOHCE_OFFSET UNITYSDK_OFFSET(0x17458640)
#define LFLLDKJADFB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17458890)
#define LFLLDKJADFB_OHDNPNMMEII_OFFSET UNITYSDK_OFFSET(0x174588B0)
#define LFLLDKJADFB__CTOR_OFFSET UNITYSDK_OFFSET(0x17458360)

inline static constexpr unsigned int LFLLDKJADFB_TypeDefinitionIndex = 15473;

class LFLLDKJADFB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* DBHJEEEDKOM; // 0x10
	::AOHMBNIPPGA PCKGGOHFLAO; // 0x18
	::System::String* AIMEEPGHIDM; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 FBMHDOOEMMJ; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3C
	::System::Byte FAENICJPIJI; // 0x3D
	::System::Byte IBBLKMJBGBE; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 BHGLINJPAID; // 0x40

	::System::Void _ctor(::AOHMBNIPPGA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AOHMBNIPPGA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LFLLDKJADFB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* HDBKDGJAENP()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFLLDKJADFB_HDBKDGJAENP_OFFSET))(this);
	}

	::System::String* HLKABPKOHCE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFLLDKJADFB_HLKABPKOHCE_OFFSET))(this);
	}

	::System::Int32 CGHENMOIOKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFLLDKJADFB_CGHENMOIOKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LFLLDKJADFB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LFLLDKJADFB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 OHDNPNMMEII()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFLLDKJADFB_OHDNPNMMEII_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFLLDKJADFB_DJOBENINBLG_OFFSET))(this);
	}
};
