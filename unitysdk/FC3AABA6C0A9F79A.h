#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Ray.h"

class BD1177EC22E62A07;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace miHoYo::HYG::WorldEdit::Runtime { class RuntimeEICEntityEditCtrl; }

#define FC3AABA6C0A9F79A_A469CD28318AEC39_OFFSET UNITYSDK_OFFSET(0xC8024C0)
#define FC3AABA6C0A9F79A_A7D15E0E1C2CF1CE_OFFSET UNITYSDK_OFFSET(0xC802740)
#define FC3AABA6C0A9F79A_AC332234A78605AC_OFFSET UNITYSDK_OFFSET(0xC8024B0)
#define FC3AABA6C0A9F79A_E528B24ED7A787CA_OFFSET UNITYSDK_OFFSET(0xC802890)
#define FC3AABA6C0A9F79A_F037CB5C99F0C584_OFFSET UNITYSDK_OFFSET(0xC8027E0)
#define FC3AABA6C0A9F79A_F4DA60B050D73F95_OFFSET UNITYSDK_OFFSET(0xC8026C0)
#define FC3AABA6C0A9F79A_F9B7706F1724F380_OFFSET UNITYSDK_OFFSET(0xC8027F0)
#define FC3AABA6C0A9F79A__CTOR_OFFSET UNITYSDK_OFFSET(0xC802940)

inline static constexpr unsigned int FC3AABA6C0A9F79A_TypeDefinitionIndex = 14386;

class FC3AABA6C0A9F79A : public ::System::Object
{
public:
	::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditCtrl* AC5ABE161E9B5A1C; // 0x10
	::System::Collections::Generic::List_1<::BD1177EC22E62A07*>* F944DD3B368D7CCD; // 0x18
	::UnityEngine::Camera* E55741FC4721E79F; // 0x20

	::System::Void _ctor(::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditCtrl* E1620795F1472763)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditCtrl*))((::PBYTE)hIl2Cpp + FC3AABA6C0A9F79A__CTOR_OFFSET))(this, E1620795F1472763);
	}

	::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditCtrl* AC332234A78605AC()
	{
		return ((::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditCtrl*(*)(::PVOID))((::PBYTE)hIl2Cpp + FC3AABA6C0A9F79A_AC332234A78605AC_OFFSET))(this);
	}

	::UnityEngine::Ray A469CD28318AEC39()
	{
		return ((::UnityEngine::Ray(*)(::PVOID))((::PBYTE)hIl2Cpp + FC3AABA6C0A9F79A_A469CD28318AEC39_OFFSET))(this);
	}

	::System::Void A7D15E0E1C2CF1CE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC3AABA6C0A9F79A_A7D15E0E1C2CF1CE_OFFSET))(this);
	}

	::System::Void F037CB5C99F0C584(::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditCtrl* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditCtrl*))((::PBYTE)hIl2Cpp + FC3AABA6C0A9F79A_F037CB5C99F0C584_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::IEnumerable_1<::BD1177EC22E62A07*>* F9B7706F1724F380()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::BD1177EC22E62A07*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FC3AABA6C0A9F79A_F9B7706F1724F380_OFFSET))(this);
	}

	::UnityEngine::Camera* F4DA60B050D73F95()
	{
		return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + FC3AABA6C0A9F79A_F4DA60B050D73F95_OFFSET))(this);
	}

	::UnityEngine::Ray E528B24ED7A787CA()
	{
		return ((::UnityEngine::Ray(*)(::PVOID))((::PBYTE)hIl2Cpp + FC3AABA6C0A9F79A_E528B24ED7A787CA_OFFSET))(this);
	}
};
