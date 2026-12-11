#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define AKTRANSFORM_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x61045F0)
#define AKTRANSFORM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x6104720)
#define AKTRANSFORM_FINALIZE_OFFSET UNITYSDK_OFFSET(0x6104300)
#define AKTRANSFORM_GETCPTR_OFFSET UNITYSDK_OFFSET(0x60F4950)
#define AKTRANSFORM_ORIENTATIONFRONT_OFFSET UNITYSDK_OFFSET(0x61048F0)
#define AKTRANSFORM_ORIENTATIONTOP_OFFSET UNITYSDK_OFFSET(0x6104620)
#define AKTRANSFORM_POSITION_OFFSET UNITYSDK_OFFSET(0x6104DB0)
#define AKTRANSFORM_SETCPTR_OFFSET UNITYSDK_OFFSET(0x61045B0)
#define AKTRANSFORM_SETORIENTATION_1_OFFSET UNITYSDK_OFFSET(0x6104AE0)
#define AKTRANSFORM_SETORIENTATION_OFFSET UNITYSDK_OFFSET(0x6104370)
#define AKTRANSFORM_SETPOSITION_1_OFFSET UNITYSDK_OFFSET(0x6104C50)
#define AKTRANSFORM_SETPOSITION_OFFSET UNITYSDK_OFFSET(0x6103EB0)
#define AKTRANSFORM_SET_1_OFFSET UNITYSDK_OFFSET(0x6104EB0)
#define AKTRANSFORM_SET_OFFSET UNITYSDK_OFFSET(0x6103FE0)
#define AKTRANSFORM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61049F0)
#define AKTRANSFORM__CTOR_OFFSET UNITYSDK_OFFSET(0x60F48B0)

inline static constexpr unsigned int AkTransform_TypeDefinitionIndex = 55816;

class AkTransform : public ::System::Object
{
public:
	::System::IntPtr swigCPtr; // 0x10
	::System::Boolean swigCMemOwn; // 0x18

	::System::Void _ctor(::System::IntPtr F338652CF3F6C758, ::System::Boolean BEB4C4BE4F0045D6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + AKTRANSFORM__CTOR_OFFSET))(this, F338652CF3F6C758, BEB4C4BE4F0045D6);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTRANSFORM__CTOR_1_OFFSET))(this);
	}

	::System::Void SetPosition(::UnityEngine::Vector3 BE46051255D54992)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AKTRANSFORM_SETPOSITION_OFFSET))(this, BE46051255D54992);
	}

	::System::Void Set(::System::Single FA894569E3D0073A, ::System::Single B09D50C3E978C114, ::System::Single B8F9F7A8B4AA12DA, ::System::Single F192730C650B4FEA, ::System::Single FCA98215BCDB6426, ::System::Single BEB1F9E4D3D56E0B, ::System::Single FF0ED7A05778C503, ::System::Single B074BDAAA27C4BF1, ::System::Single E2279A0CDC768998)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + AKTRANSFORM_SET_OFFSET))(this, FA894569E3D0073A, B09D50C3E978C114, B8F9F7A8B4AA12DA, F192730C650B4FEA, FCA98215BCDB6426, BEB1F9E4D3D56E0B, FF0ED7A05778C503, B074BDAAA27C4BF1, E2279A0CDC768998);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTRANSFORM_FINALIZE_OFFSET))(this);
	}

	::System::Void SetOrientation(::System::Single F192730C650B4FEA, ::System::Single FCA98215BCDB6426, ::System::Single BEB1F9E4D3D56E0B, ::System::Single FF0ED7A05778C503, ::System::Single B074BDAAA27C4BF1, ::System::Single E2279A0CDC768998)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + AKTRANSFORM_SETORIENTATION_OFFSET))(this, F192730C650B4FEA, FCA98215BCDB6426, BEB1F9E4D3D56E0B, FF0ED7A05778C503, B074BDAAA27C4BF1, E2279A0CDC768998);
	}

	static ::System::IntPtr getCPtr(::AkTransform* E6305A864FEE47A4)
	{
		return ((::System::IntPtr(*)(::AkTransform*))((::PBYTE)hIl2Cpp + AKTRANSFORM_GETCPTR_OFFSET))(E6305A864FEE47A4);
	}

	::System::Void setCPtr(::System::IntPtr F338652CF3F6C758)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + AKTRANSFORM_SETCPTR_OFFSET))(this, F338652CF3F6C758);
	}

	::UnityEngine::Vector3 OrientationTop()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTRANSFORM_ORIENTATIONTOP_OFFSET))(this);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKTRANSFORM_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::System::Void Dispose_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTRANSFORM_DISPOSE_1_OFFSET))(this);
	}

	::UnityEngine::Vector3 OrientationFront()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTRANSFORM_ORIENTATIONFRONT_OFFSET))(this);
	}

	::System::Void SetOrientation_1(::UnityEngine::Vector3 E07E6A9ED51C7C53, ::UnityEngine::Vector3 F1EE2CF1F66713DF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AKTRANSFORM_SETORIENTATION_1_OFFSET))(this, E07E6A9ED51C7C53, F1EE2CF1F66713DF);
	}

	::System::Void SetPosition_1(::System::Single E6D4CEE94FB7D4E0, ::System::Single A07BBFA5A786E52F, ::System::Single F3FF14463B170A54)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + AKTRANSFORM_SETPOSITION_1_OFFSET))(this, E6D4CEE94FB7D4E0, A07BBFA5A786E52F, F3FF14463B170A54);
	}

	::UnityEngine::Vector3 Position()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTRANSFORM_POSITION_OFFSET))(this);
	}

	::System::Void Set_1(::UnityEngine::Vector3 BE46051255D54992, ::UnityEngine::Vector3 E07E6A9ED51C7C53, ::UnityEngine::Vector3 F1EE2CF1F66713DF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AKTRANSFORM_SET_1_OFFSET))(this, BE46051255D54992, E07E6A9ED51C7C53, F1EE2CF1F66713DF);
	}
};
