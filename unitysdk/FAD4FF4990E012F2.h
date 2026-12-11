#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B22C68CDE60C03A4;
class BD1177EC22E62A07;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }

#define FAD4FF4990E012F2_A7D15E0E1C2CF1CE_OFFSET UNITYSDK_OFFSET(0x8DBA8E0)
#define FAD4FF4990E012F2_EB0E9CA34FF140DB_OFFSET UNITYSDK_OFFSET(0x8DBA980)
#define FAD4FF4990E012F2_ECF7F19387C42F89_OFFSET UNITYSDK_OFFSET(0x8DBA8C0)
#define FAD4FF4990E012F2_F4DA60B050D73F95_OFFSET UNITYSDK_OFFSET(0x8DBA990)
#define FAD4FF4990E012F2_F9B7706F1724F380_OFFSET UNITYSDK_OFFSET(0x8DBA820)
#define FAD4FF4990E012F2__CTOR_OFFSET UNITYSDK_OFFSET(0x8DBA8D0)

inline static constexpr unsigned int FAD4FF4990E012F2_TypeDefinitionIndex = 21297;

class FAD4FF4990E012F2 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::BD1177EC22E62A07*>* F944DD3B368D7CCD; // 0x10
	::B22C68CDE60C03A4* FB757E084082BB11; // 0x18
	::UnityEngine::Camera* E55741FC4721E79F; // 0x20

	::System::Void _ctor(::B22C68CDE60C03A4* ABF2EAEDFBAE4F94)
	{
		return ((::System::Void(*)(::PVOID, ::B22C68CDE60C03A4*))((::PBYTE)hIl2Cpp + FAD4FF4990E012F2__CTOR_OFFSET))(this, ABF2EAEDFBAE4F94);
	}

	::System::Collections::Generic::IEnumerable_1<::BD1177EC22E62A07*>* F9B7706F1724F380()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::BD1177EC22E62A07*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAD4FF4990E012F2_F9B7706F1724F380_OFFSET))(this);
	}

	::System::Void ECF7F19387C42F89(::B22C68CDE60C03A4* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::B22C68CDE60C03A4*))((::PBYTE)hIl2Cpp + FAD4FF4990E012F2_ECF7F19387C42F89_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A7D15E0E1C2CF1CE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAD4FF4990E012F2_A7D15E0E1C2CF1CE_OFFSET))(this);
	}

	::B22C68CDE60C03A4* EB0E9CA34FF140DB()
	{
		return ((::B22C68CDE60C03A4*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAD4FF4990E012F2_EB0E9CA34FF140DB_OFFSET))(this);
	}

	::UnityEngine::Camera* F4DA60B050D73F95()
	{
		return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAD4FF4990E012F2_F4DA60B050D73F95_OFFSET))(this);
	}
};
