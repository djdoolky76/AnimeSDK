#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PDGGAMHMHLJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DDJMLOCCGME_BHBNFJLCHLH_OFFSET UNITYSDK_OFFSET(0x19344020)
#define DDJMLOCCGME_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x19344160)
#define DDJMLOCCGME_GOCPGPIIMEJ_OFFSET UNITYSDK_OFFSET(0x19343D80)
#define DDJMLOCCGME_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x19343EC0)
#define DDJMLOCCGME_HIHHEJCNMLL_OFFSET UNITYSDK_OFFSET(0x19343C70)
#define DDJMLOCCGME_JIEGMGNDFJG_OFFSET UNITYSDK_OFFSET(0x19343EE0)
#define DDJMLOCCGME_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19343ED0)
#define DDJMLOCCGME__CTOR_OFFSET UNITYSDK_OFFSET(0x19343C60)

inline static constexpr unsigned int DDJMLOCCGME_TypeDefinitionIndex = 17762;

class DDJMLOCCGME : public ::System::Object
{
public:
	::PDGGAMHMHLJ PCKGGOHFLAO; // 0x10
	::System::String* AGJGKGOHMJL; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 MJGEJNBFADK; // 0x30
	::System::Int32 LKPICLOPMON; // 0x34
	::System::Int32 JCFLCPBMDNG; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E

	::System::Void _ctor(::PDGGAMHMHLJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PDGGAMHMHLJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DDJMLOCCGME__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* HIHHEJCNMLL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJMLOCCGME_HIHHEJCNMLL_OFFSET))(this);
	}

	::System::Int32 GOCPGPIIMEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJMLOCCGME_GOCPGPIIMEJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DDJMLOCCGME_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJMLOCCGME_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 JIEGMGNDFJG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJMLOCCGME_JIEGMGNDFJG_OFFSET))(this);
	}

	::System::Int32 BHBNFJLCHLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJMLOCCGME_BHBNFJLCHLH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJMLOCCGME_DJOBENINBLG_OFFSET))(this);
	}
};
