#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BD1177EC22E62A07;
class FC7A060F3266650B;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }

#define ABAA4556AD2469F4_A7D15E0E1C2CF1CE_OFFSET UNITYSDK_OFFSET(0xB7080F0)
#define ABAA4556AD2469F4_AC332234A78605AC_OFFSET UNITYSDK_OFFSET(0xB7080E0)
#define ABAA4556AD2469F4_F037CB5C99F0C584_OFFSET UNITYSDK_OFFSET(0xB708240)
#define ABAA4556AD2469F4_F4DA60B050D73F95_OFFSET UNITYSDK_OFFSET(0xB708060)
#define ABAA4556AD2469F4_F9B7706F1724F380_OFFSET UNITYSDK_OFFSET(0xB7081A0)
#define ABAA4556AD2469F4__CTOR_OFFSET UNITYSDK_OFFSET(0xB708190)

inline static constexpr unsigned int ABAA4556AD2469F4_TypeDefinitionIndex = 8520;

class ABAA4556AD2469F4 : public ::System::Object
{
public:
	::FC7A060F3266650B* AC5ABE161E9B5A1C; // 0x10
	::System::Collections::Generic::List_1<::BD1177EC22E62A07*>* F944DD3B368D7CCD; // 0x18
	::UnityEngine::Camera* E55741FC4721E79F; // 0x20

	::System::Void _ctor(::FC7A060F3266650B* E1620795F1472763)
	{
		return ((::System::Void(*)(::PVOID, ::FC7A060F3266650B*))((::PBYTE)hIl2Cpp + ABAA4556AD2469F4__CTOR_OFFSET))(this, E1620795F1472763);
	}

	::UnityEngine::Camera* F4DA60B050D73F95()
	{
		return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABAA4556AD2469F4_F4DA60B050D73F95_OFFSET))(this);
	}

	::FC7A060F3266650B* AC332234A78605AC()
	{
		return ((::FC7A060F3266650B*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABAA4556AD2469F4_AC332234A78605AC_OFFSET))(this);
	}

	::System::Void A7D15E0E1C2CF1CE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABAA4556AD2469F4_A7D15E0E1C2CF1CE_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::BD1177EC22E62A07*>* F9B7706F1724F380()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::BD1177EC22E62A07*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABAA4556AD2469F4_F9B7706F1724F380_OFFSET))(this);
	}

	::System::Void F037CB5C99F0C584(::FC7A060F3266650B* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::FC7A060F3266650B*))((::PBYTE)hIl2Cpp + ABAA4556AD2469F4_F037CB5C99F0C584_OFFSET))(this, E195662459BB85EA);
	}
};
