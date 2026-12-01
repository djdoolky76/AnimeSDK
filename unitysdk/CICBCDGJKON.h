#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IHEEJCKKHFA;
class JFKGFPEBCHH;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CICBCDGJKON_BPAHMAJBJBH_OFFSET UNITYSDK_OFFSET(0x1837E0B0)
#define CICBCDGJKON_EFPHGKGFGDF_OFFSET UNITYSDK_OFFSET(0x1837E0A0)
#define CICBCDGJKON_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1837E3D0)
#define CICBCDGJKON_GAHDPKBDOKJ_OFFSET UNITYSDK_OFFSET(0x1837D8F0)
#define CICBCDGJKON_GHIIEHLJGPE_OFFSET UNITYSDK_OFFSET(0x1837E520)
#define CICBCDGJKON_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x1837D990)
#define CICBCDGJKON_KLOIOCDONJE_OFFSET UNITYSDK_OFFSET(0x1837D900)
#define CICBCDGJKON_MPGDFHDOFGC_OFFSET UNITYSDK_OFFSET(0x1837DB00)
#define CICBCDGJKON__CTOR_OFFSET UNITYSDK_OFFSET(0x1837D910)

inline static constexpr unsigned int CICBCDGJKON_TypeDefinitionIndex = 77145;

class CICBCDGJKON : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* KBJBHFEINIC; // 0x10
	::System::Boolean _PLKIMANJLEA_k__BackingField; // 0x18
	::System::Byte _padding0[0x3];
	::System::UInt32 _DOGOMCIFEGI_k__BackingField; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CICBCDGJKON__CTOR_OFFSET))(this);
	}

	::System::UInt32 GAHDPKBDOKJ()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CICBCDGJKON_GAHDPKBDOKJ_OFFSET))(this);
	}

	::System::Boolean KLOIOCDONJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CICBCDGJKON_KLOIOCDONJE_OFFSET))(this);
	}

	::System::Boolean ICIGKKOPOGM(::System::Action* ANOLKEFKEAB, ::System::Action* OMCAPFDCAKD, ::System::Action* BIOHJAKCKMP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Action*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + CICBCDGJKON_ICIGKKOPOGM_OFFSET))(this, ANOLKEFKEAB, OMCAPFDCAKD, BIOHJAKCKMP);
	}

	::System::Void EFPHGKGFGDF(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CICBCDGJKON_EFPHGKGFGDF_OFFSET))(this, HNKPIJBBEMN);
	}

	::JFKGFPEBCHH* MPGDFHDOFGC()
	{
		return ((::JFKGFPEBCHH*(*)(::PVOID))((::PBYTE)hIl2Cpp + CICBCDGJKON_MPGDFHDOFGC_OFFSET))(this);
	}

	::System::Void BPAHMAJBJBH(::IHEEJCKKHFA* ODMIIFIIBDA)
	{
		return ((::System::Void(*)(::PVOID, ::IHEEJCKKHFA*))((::PBYTE)hIl2Cpp + CICBCDGJKON_BPAHMAJBJBH_OFFSET))(this, ODMIIFIIBDA);
	}

	static ::CICBCDGJKON* FCMCFAJKCED(::IHEEJCKKHFA* ODMIIFIIBDA)
	{
		return ((::CICBCDGJKON*(*)(::IHEEJCKKHFA*))((::PBYTE)hIl2Cpp + CICBCDGJKON_FCMCFAJKCED_OFFSET))(ODMIIFIIBDA);
	}

	::System::Void GHIIEHLJGPE(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CICBCDGJKON_GHIIEHLJGPE_OFFSET))(this, HNKPIJBBEMN);
	}
};
