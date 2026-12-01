#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace UnityEngine { class Collider; }

#define PAAPMMPEIFN_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x14D5B770)
#define PAAPMMPEIFN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x14D5B720)
#define PAAPMMPEIFN_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14D5B630)
#define PAAPMMPEIFN_EQUALS_OFFSET UNITYSDK_OFFSET(0x14D5B5D0)
#define PAAPMMPEIFN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14D5B6E0)
#define PAAPMMPEIFN_HFGEJCFAOCM_OFFSET UNITYSDK_OFFSET(0x14D5B760)
#define PAAPMMPEIFN_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x14D5B730)
#define PAAPMMPEIFN_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x14D5B750)
#define PAAPMMPEIFN_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x14D5B740)
#define PAAPMMPEIFN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14D5B510)
#define PAAPMMPEIFN__CTOR_OFFSET UNITYSDK_OFFSET(0x14D5B470)

inline static constexpr unsigned int PAAPMMPEIFN_TypeDefinitionIndex = 68642;

class PAAPMMPEIFN : public ::System::Object
{
public:
	::System::Func_3<::UnityEngine::Collider*, ::UnityEngine::Vector3, ::System::Boolean>* _EFCEDEPBALL_k__BackingField; // 0x10
	::System::String* _KANFADFGACO_k__BackingField; // 0x18
	::System::Int32 _HLPJOGDMCHD_k__BackingField; // 0x20

	::System::Void _ctor(::System::Int32 NPEBDKCKMOI, ::System::String* NEMKIJAJPDC, ::System::Func_3<::UnityEngine::Collider*, ::UnityEngine::Vector3, ::System::Boolean>* IPOHIBIHKFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Func_3<::UnityEngine::Collider*, ::UnityEngine::Vector3, ::System::Boolean>*))((::PBYTE)hIl2Cpp + PAAPMMPEIFN__CTOR_OFFSET))(this, NPEBDKCKMOI, NEMKIJAJPDC, IPOHIBIHKFM);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAAPMMPEIFN_TOSTRING_OFFSET))(this);
	}

	::System::Boolean Equals(::PAAPMMPEIFN* AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::PAAPMMPEIFN*))((::PBYTE)hIl2Cpp + PAAPMMPEIFN_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PAAPMMPEIFN_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAAPMMPEIFN_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAAPMMPEIFN_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PAAPMMPEIFN_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAAPMMPEIFN_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAAPMMPEIFN_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Func_3<::UnityEngine::Collider*, ::UnityEngine::Vector3, ::System::Boolean>* HFGEJCFAOCM()
	{
		return ((::System::Func_3<::UnityEngine::Collider*, ::UnityEngine::Vector3, ::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAAPMMPEIFN_HFGEJCFAOCM_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAAPMMPEIFN_BAFJFFOCDAC_OFFSET))(this);
	}
};
