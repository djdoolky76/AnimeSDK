#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLPPGMKECPL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KOOHDHJLDIO_BEEAAOEJDFA_OFFSET UNITYSDK_OFFSET(0x17C452E0)
#define KOOHDHJLDIO_CMGHKNNKNLA_OFFSET UNITYSDK_OFFSET(0x17C45400)
#define KOOHDHJLDIO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17C451F0)
#define KOOHDHJLDIO_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x17C450B0)
#define KOOHDHJLDIO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17C453F0)
#define KOOHDHJLDIO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17C450A0)
#define KOOHDHJLDIO__CTOR_OFFSET UNITYSDK_OFFSET(0x17C45090)

inline static constexpr unsigned int KOOHDHJLDIO_TypeDefinitionIndex = 17574;

class KOOHDHJLDIO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::FLPPGMKECPL PCKGGOHFLAO; // 0x18
	::System::String* EPHPBINKOMF; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Boolean GFHDFMMPFGH; // 0x33
	::System::Int32 HONCHCEHIOP; // 0x34

	::System::Void _ctor(::FLPPGMKECPL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FLPPGMKECPL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KOOHDHJLDIO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOHDHJLDIO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOHDHJLDIO_GCMLPAGIIPE_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOHDHJLDIO_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* BEEAAOEJDFA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOHDHJLDIO_BEEAAOEJDFA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KOOHDHJLDIO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean CMGHKNNKNLA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOHDHJLDIO_CMGHKNNKNLA_OFFSET))(this);
	}
};
