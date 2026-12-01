#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace FluffyUnderware::Curvy { class CurvySpline; }
namespace System { class Object; }
namespace System { class String; }

#define OIKPAELFOIO_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x854A20)
#define OIKPAELFOIO_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x854780)
#define OIKPAELFOIO_EQUALS_OFFSET UNITYSDK_OFFSET(0x854730)
#define OIKPAELFOIO_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x18A8CAD0)
#define OIKPAELFOIO_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x18A8CEF0)
#define OIKPAELFOIO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x854890)
#define OIKPAELFOIO_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x854980)
#define OIKPAELFOIO_KFKOLDHDMGL_OFFSET UNITYSDK_OFFSET(0x8548F0)
#define OIKPAELFOIO_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x854900)
#define OIKPAELFOIO_LMIJMODGMAJ_OFFSET UNITYSDK_OFFSET(0x854A10)
#define OIKPAELFOIO_MAIDPOIILPB_OFFSET UNITYSDK_OFFSET(0x8548A0)
#define OIKPAELFOIO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x854720)

inline static constexpr unsigned int OIKPAELFOIO_TypeDefinitionIndex = 57352;

struct alignas(8) OIKPAELFOIO
{
	::FluffyUnderware::Curvy::CurvySpline* NHMCDKOOAEJ; // 0x10
	::UnityEngine::Vector3 JOMFADIEDAC; // 0x18
	::UnityEngine::Vector2 FAGEBPOHHBK; // 0x24
	::System::Single MILDAPLGCPD; // 0x2C
	::System::Single FHGFCBDKIJB; // 0x30
	::System::Single KIPGCDGENAP; // 0x34
	::System::Single PABHKDBNMMC; // 0x38
	::System::Single CJEEADKOGKB; // 0x3C
	::System::Single JHEOPEOHNPJ; // 0x40
	::System::Single PAOONDCFJDG; // 0x44
	::System::Single EKGGFEIIKPF; // 0x48
	::System::Single KIBKGOJBJHE; // 0x4C
	::System::Single DFIICEFONJO; // 0x50

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKPAELFOIO_TOSTRING_OFFSET))(this);
	}

	/*
	::System::Boolean Equals(::OIKPAELFOIO AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::OIKPAELFOIO))((::PBYTE)hIl2Cpp + OIKPAELFOIO_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OIKPAELFOIO_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKPAELFOIO_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean MAIDPOIILPB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKPAELFOIO_MAIDPOIILPB_OFFSET))(this);
	}

	::System::Single KFKOLDHDMGL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKPAELFOIO_KFKOLDHDMGL_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKPAELFOIO_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::OIKPAELFOIO GOGJODBCPHH, ::OIKPAELFOIO LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::OIKPAELFOIO, ::OIKPAELFOIO))((::PBYTE)hIl2Cpp + OIKPAELFOIO_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OIKPAELFOIO_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean LMIJMODGMAJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKPAELFOIO_LMIJMODGMAJ_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKPAELFOIO_BAFJFFOCDAC_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::OIKPAELFOIO GOGJODBCPHH, ::OIKPAELFOIO LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::OIKPAELFOIO, ::OIKPAELFOIO))((::PBYTE)hIl2Cpp + OIKPAELFOIO_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/
};
