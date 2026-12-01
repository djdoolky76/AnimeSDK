#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLIHOEHICEJ;
class OFIKNGFFHBL;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NLIHOEHICEJ_EMBLAFLDBBM_ADPFFFPEPEF_OFFSET UNITYSDK_OFFSET(0xF0896E0)
#define NLIHOEHICEJ_EMBLAFLDBBM_IEPGPOMMBCH_OFFSET UNITYSDK_OFFSET(0xF089740)
#define NLIHOEHICEJ_EMBLAFLDBBM__CTOR_OFFSET UNITYSDK_OFFSET(0xF0896D0)

inline static constexpr unsigned int NLIHOEHICEJ_EMBLAFLDBBM_TypeDefinitionIndex = 39429;

class NLIHOEHICEJ_EMBLAFLDBBM : public ::System::Object
{
public:
	::NLIHOEHICEJ* FNBOEMNMCMG; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18
	::System::Action* LACNGPIHBON; // 0x20
	::System::Collections::Generic::List_1<::OFIKNGFFHBL*>* KOALEJOBJAD; // 0x28
	::System::Int32 OCALJOFKOIG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_EMBLAFLDBBM__CTOR_OFFSET))(this);
	}

	::System::Void ADPFFFPEPEF(::OFIKNGFFHBL* ANDPIAMKKIA)
	{
		return ((::System::Void(*)(::PVOID, ::OFIKNGFFHBL*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_EMBLAFLDBBM_ADPFFFPEPEF_OFFSET))(this, ANDPIAMKKIA);
	}

	::System::Void IEPGPOMMBCH(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_EMBLAFLDBBM_IEPGPOMMBCH_OFFSET))(this, BIOCAHKFBAA);
	}
};
