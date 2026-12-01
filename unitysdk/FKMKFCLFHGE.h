#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLGFODCGMKD.h"
#include "unitysdk/System/Object.h"

class ENKJLOBOMIK;
class GEBEMJKHNHA;
class MMDGENBHLDM;
class NHBAJMJOMOB;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FKMKFCLFHGE_BJMKDOCFHAA_OFFSET UNITYSDK_OFFSET(0x1603A060)
#define FKMKFCLFHGE_BPPNPAMLMKJ_OFFSET UNITYSDK_OFFSET(0x16039A20)
#define FKMKFCLFHGE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x16039FC0)
#define FKMKFCLFHGE_NOMAGPFHLJF_OFFSET UNITYSDK_OFFSET(0x1603A540)
#define FKMKFCLFHGE__CTOR_OFFSET UNITYSDK_OFFSET(0x16039970)

inline static constexpr unsigned int FKMKFCLFHGE_TypeDefinitionIndex = 72649;

class FKMKFCLFHGE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::DLGFODCGMKD>* ACGODOOFDKD; // 0x10
	::System::Collections::Generic::List_1<::NHBAJMJOMOB*>* EIKFCFOEJPB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMKFCLFHGE__CTOR_OFFSET))(this);
	}

	::System::Void BPPNPAMLMKJ(::GEBEMJKHNHA* DIAKKPNEPBN)
	{
		return ((::System::Void(*)(::PVOID, ::GEBEMJKHNHA*))((::PBYTE)hIl2Cpp + FKMKFCLFHGE_BPPNPAMLMKJ_OFFSET))(this, DIAKKPNEPBN);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMKFCLFHGE_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void BJMKDOCFHAA(::MMDGENBHLDM* GKHMDKEPHKO, ::GEBEMJKHNHA* DIAKKPNEPBN)
	{
		return ((::System::Void(*)(::PVOID, ::MMDGENBHLDM*, ::GEBEMJKHNHA*))((::PBYTE)hIl2Cpp + FKMKFCLFHGE_BJMKDOCFHAA_OFFSET))(this, GKHMDKEPHKO, DIAKKPNEPBN);
	}

	::System::Void NOMAGPFHLJF(::ENKJLOBOMIK* DLDEIKGEGCB)
	{
		return ((::System::Void(*)(::PVOID, ::ENKJLOBOMIK*))((::PBYTE)hIl2Cpp + FKMKFCLFHGE_NOMAGPFHLJF_OFFSET))(this, DLDEIKGEGCB);
	}
};
