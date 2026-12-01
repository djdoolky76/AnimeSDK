#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EDAMDMKLOIB;
class GOKJHMGDKKP;
namespace System { class Action; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T> class Action_1; }

#define JIPAFHKHEBO_LOFAIINCAFC_BBDEAANMLDK_OFFSET UNITYSDK_OFFSET(0x18EFDF40)
#define JIPAFHKHEBO_LOFAIINCAFC_EEJAJPHAIID_OFFSET UNITYSDK_OFFSET(0x18EFDF80)
#define JIPAFHKHEBO_LOFAIINCAFC__CTOR_OFFSET UNITYSDK_OFFSET(0x18EFDF30)

inline static constexpr unsigned int JIPAFHKHEBO_LOFAIINCAFC_TypeDefinitionIndex = 90415;

class JIPAFHKHEBO_LOFAIINCAFC : public ::System::Object
{
public:
	::System::Action_1<::GOKJHMGDKKP*>* NBKJJDCPCPM; // 0x10
	::System::Action* MGBDEDAPKKI; // 0x18
	::System::Func_3<::EDAMDMKLOIB*, ::EDAMDMKLOIB*, ::GOKJHMGDKKP*>* BEKEPLGDFED; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIPAFHKHEBO_LOFAIINCAFC__CTOR_OFFSET))(this);
	}

	static ::System::Void BBDEAANMLDK(::GOKJHMGDKKP* DCGHBDAJPPN)
	{
		return ((::System::Void(*)(::GOKJHMGDKKP*))((::PBYTE)hIl2Cpp + JIPAFHKHEBO_LOFAIINCAFC_BBDEAANMLDK_OFFSET))(DCGHBDAJPPN);
	}

	static ::GOKJHMGDKKP* EEJAJPHAIID(::EDAMDMKLOIB* GOPGFMPGLAA, ::EDAMDMKLOIB* AKKLNKEOECJ)
	{
		return ((::GOKJHMGDKKP*(*)(::EDAMDMKLOIB*, ::EDAMDMKLOIB*))((::PBYTE)hIl2Cpp + JIPAFHKHEBO_LOFAIINCAFC_EEJAJPHAIID_OFFSET))(GOPGFMPGLAA, AKKLNKEOECJ);
	}
};
