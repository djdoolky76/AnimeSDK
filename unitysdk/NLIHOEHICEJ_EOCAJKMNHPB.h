#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EPHCCAFJELE;
class NLIHOEHICEJ;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define NLIHOEHICEJ_EOCAJKMNHPB_AFOLKDCLBGC_OFFSET UNITYSDK_OFFSET(0x107DE1F0)
#define NLIHOEHICEJ_EOCAJKMNHPB_LIELEMCJHOL_OFFSET UNITYSDK_OFFSET(0x107DE1E0)
#define NLIHOEHICEJ_EOCAJKMNHPB__CTOR_OFFSET UNITYSDK_OFFSET(0x107D0F50)

inline static constexpr unsigned int NLIHOEHICEJ_EOCAJKMNHPB_TypeDefinitionIndex = 39375;

class NLIHOEHICEJ_EOCAJKMNHPB : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::NLIHOEHICEJ* FNBOEMNMCMG; // 0x18
	::System::Action_1<::EPHCCAFJELE*>* FBOBPCBMJCP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_EOCAJKMNHPB__CTOR_OFFSET))(this);
	}

	::System::Void LIELEMCJHOL(::EPHCCAFJELE* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::EPHCCAFJELE*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_EOCAJKMNHPB_LIELEMCJHOL_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void AFOLKDCLBGC(::EPHCCAFJELE* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::EPHCCAFJELE*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_EOCAJKMNHPB_AFOLKDCLBGC_OFFSET))(this, KGJJFADDCOI);
	}
};
