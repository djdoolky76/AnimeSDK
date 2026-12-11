#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BD1177EC22E62A07;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace miHoYo::HYG::WorldEdit { class TGridEditCtrl; }

#define F3672001E5638278_A7D15E0E1C2CF1CE_OFFSET UNITYSDK_OFFSET(0xB739070)
#define F3672001E5638278_AC332234A78605AC_OFFSET UNITYSDK_OFFSET(0xB739050)
#define F3672001E5638278_F037CB5C99F0C584_OFFSET UNITYSDK_OFFSET(0xB739110)
#define F3672001E5638278_F4DA60B050D73F95_OFFSET UNITYSDK_OFFSET(0xB738FD0)
#define F3672001E5638278_F9B7706F1724F380_OFFSET UNITYSDK_OFFSET(0xB738F30)
#define F3672001E5638278__CTOR_OFFSET UNITYSDK_OFFSET(0xB739060)

inline static constexpr unsigned int F3672001E5638278_TypeDefinitionIndex = 8615;

class F3672001E5638278 : public ::System::Object
{
public:
	::UnityEngine::Camera* E55741FC4721E79F; // 0x10
	::miHoYo::HYG::WorldEdit::TGridEditCtrl* AC5ABE161E9B5A1C; // 0x18
	::System::Collections::Generic::List_1<::BD1177EC22E62A07*>* F944DD3B368D7CCD; // 0x20

	::System::Void _ctor(::miHoYo::HYG::WorldEdit::TGridEditCtrl* E1620795F1472763)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::WorldEdit::TGridEditCtrl*))((::PBYTE)hIl2Cpp + F3672001E5638278__CTOR_OFFSET))(this, E1620795F1472763);
	}

	::System::Collections::Generic::IEnumerable_1<::BD1177EC22E62A07*>* F9B7706F1724F380()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::BD1177EC22E62A07*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F3672001E5638278_F9B7706F1724F380_OFFSET))(this);
	}

	::UnityEngine::Camera* F4DA60B050D73F95()
	{
		return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + F3672001E5638278_F4DA60B050D73F95_OFFSET))(this);
	}

	::miHoYo::HYG::WorldEdit::TGridEditCtrl* AC332234A78605AC()
	{
		return ((::miHoYo::HYG::WorldEdit::TGridEditCtrl*(*)(::PVOID))((::PBYTE)hIl2Cpp + F3672001E5638278_AC332234A78605AC_OFFSET))(this);
	}

	::System::Void A7D15E0E1C2CF1CE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3672001E5638278_A7D15E0E1C2CF1CE_OFFSET))(this);
	}

	::System::Void F037CB5C99F0C584(::miHoYo::HYG::WorldEdit::TGridEditCtrl* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::WorldEdit::TGridEditCtrl*))((::PBYTE)hIl2Cpp + F3672001E5638278_F037CB5C99F0C584_OFFSET))(this, E195662459BB85EA);
	}
};
