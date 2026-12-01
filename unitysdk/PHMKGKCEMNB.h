#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOGHMNOJHMP.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PHMKGKCEMNB_FKEJCOIFLKE_OFFSET UNITYSDK_OFFSET(0x1CA75020)
#define PHMKGKCEMNB_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1CA75030)
#define PHMKGKCEMNB_IDHAGEEIEGJ_OFFSET UNITYSDK_OFFSET(0x1CA74FF0)
#define PHMKGKCEMNB_KEKEHGLKMHF_OFFSET UNITYSDK_OFFSET(0x1CA74FE0)
#define PHMKGKCEMNB_MICPIMMHICK_OFFSET UNITYSDK_OFFSET(0x1CA751B0)
#define PHMKGKCEMNB_MOEBHJHKBAP_OFFSET UNITYSDK_OFFSET(0x1CA75000)
#define PHMKGKCEMNB_OOIFBNMEHJC_OFFSET UNITYSDK_OFFSET(0x1CA75010)
#define PHMKGKCEMNB__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA74EE0)

inline static constexpr unsigned int PHMKGKCEMNB_TypeDefinitionIndex = 43110;

class PHMKGKCEMNB : public ::BOGHMNOJHMP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* _BPOIBDPNLEI_k__BackingField; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* _NGEDGIBIJHM_k__BackingField; // 0x18
	::System::Boolean _INIOHJHENLC_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMKGKCEMNB__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* KEKEHGLKMHF()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMKGKCEMNB_KEKEHGLKMHF_OFFSET))(this);
	}

	::System::Void IDHAGEEIEGJ(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + PHMKGKCEMNB_IDHAGEEIEGJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean MOEBHJHKBAP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMKGKCEMNB_MOEBHJHKBAP_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* OOIFBNMEHJC()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMKGKCEMNB_OOIFBNMEHJC_OFFSET))(this);
	}

	::System::Void FKEJCOIFLKE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PHMKGKCEMNB_FKEJCOIFLKE_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::PHMKGKCEMNB* GNKOMIEMKDG()
	{
		return ((::PHMKGKCEMNB*(*)())((::PBYTE)hIl2Cpp + PHMKGKCEMNB_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void MICPIMMHICK(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + PHMKGKCEMNB_MICPIMMHICK_OFFSET))(this, HNKPIJBBEMN);
	}
};
