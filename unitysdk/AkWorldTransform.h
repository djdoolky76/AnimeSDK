#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AkVector64;

#define AKWORLDTRANSFORM_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x616D300)
#define AKWORLDTRANSFORM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x616CE60)
#define AKWORLDTRANSFORM_FINALIZE_OFFSET UNITYSDK_OFFSET(0x616D4D0)
#define AKWORLDTRANSFORM_GETCPTR_OFFSET UNITYSDK_OFFSET(0x6136160)
#define AKWORLDTRANSFORM_ORIENTATIONFRONT_OFFSET UNITYSDK_OFFSET(0x616D450)
#define AKWORLDTRANSFORM_ORIENTATIONTOP_OFFSET UNITYSDK_OFFSET(0x616D140)
#define AKWORLDTRANSFORM_POSITION_OFFSET UNITYSDK_OFFSET(0x616D240)
#define AKWORLDTRANSFORM_SETCPTR_OFFSET UNITYSDK_OFFSET(0x616D540)
#define AKWORLDTRANSFORM_SETORIENTATION_1_OFFSET UNITYSDK_OFFSET(0x616D330)
#define AKWORLDTRANSFORM_SETORIENTATION_OFFSET UNITYSDK_OFFSET(0x616CD20)
#define AKWORLDTRANSFORM_SETPOSITION_1_OFFSET UNITYSDK_OFFSET(0x616D580)
#define AKWORLDTRANSFORM_SETPOSITION_OFFSET UNITYSDK_OFFSET(0x616CDE0)
#define AKWORLDTRANSFORM_SET_1_OFFSET UNITYSDK_OFFSET(0x616D630)
#define AKWORLDTRANSFORM_SET_OFFSET UNITYSDK_OFFSET(0x616CFB0)
#define AKWORLDTRANSFORM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x616D1C0)
#define AKWORLDTRANSFORM__CTOR_OFFSET UNITYSDK_OFFSET(0x61362B0)

inline static constexpr unsigned int AkWorldTransform_TypeDefinitionIndex = 55970;

class AkWorldTransform : public ::System::Object
{
public:
	::System::Boolean swigCMemOwn; // 0x10
	::System::Byte _padding0[0x7];
	::System::IntPtr swigCPtr; // 0x18

	::System::Void _ctor(::System::IntPtr F338652CF3F6C758, ::System::Boolean BEB4C4BE4F0045D6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + AKWORLDTRANSFORM__CTOR_OFFSET))(this, F338652CF3F6C758, BEB4C4BE4F0045D6);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKWORLDTRANSFORM__CTOR_1_OFFSET))(this);
	}

	::System::Void SetOrientation(::UnityEngine::Vector3 E07E6A9ED51C7C53, ::UnityEngine::Vector3 F1EE2CF1F66713DF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AKWORLDTRANSFORM_SETORIENTATION_OFFSET))(this, E07E6A9ED51C7C53, F1EE2CF1F66713DF);
	}

	::System::Void SetPosition(::AkVector64* BE46051255D54992)
	{
		return ((::System::Void(*)(::PVOID, ::AkVector64*))((::PBYTE)hIl2Cpp + AKWORLDTRANSFORM_SETPOSITION_OFFSET))(this, BE46051255D54992);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKWORLDTRANSFORM_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::System::Void Set(::System::Double FA894569E3D0073A, ::System::Double B09D50C3E978C114, ::System::Double B8F9F7A8B4AA12DA, ::System::Single F192730C650B4FEA, ::System::Single FCA98215BCDB6426, ::System::Single BEB1F9E4D3D56E0B, ::System::Single FF0ED7A05778C503, ::System::Single B074BDAAA27C4BF1, ::System::Single E2279A0CDC768998)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Double, ::System::Double, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + AKWORLDTRANSFORM_SET_OFFSET))(this, FA894569E3D0073A, B09D50C3E978C114, B8F9F7A8B4AA12DA, F192730C650B4FEA, FCA98215BCDB6426, BEB1F9E4D3D56E0B, FF0ED7A05778C503, B074BDAAA27C4BF1, E2279A0CDC768998);
	}

	static ::System::IntPtr getCPtr(::AkWorldTransform* E6305A864FEE47A4)
	{
		return ((::System::IntPtr(*)(::AkWorldTransform*))((::PBYTE)hIl2Cpp + AKWORLDTRANSFORM_GETCPTR_OFFSET))(E6305A864FEE47A4);
	}

	::UnityEngine::Vector3 OrientationTop()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AKWORLDTRANSFORM_ORIENTATIONTOP_OFFSET))(this);
	}

	::AkVector64* Position()
	{
		return ((::AkVector64*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKWORLDTRANSFORM_POSITION_OFFSET))(this);
	}

	::System::Void Dispose_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKWORLDTRANSFORM_DISPOSE_1_OFFSET))(this);
	}

	::System::Void SetOrientation_1(::System::Single F192730C650B4FEA, ::System::Single FCA98215BCDB6426, ::System::Single BEB1F9E4D3D56E0B, ::System::Single FF0ED7A05778C503, ::System::Single B074BDAAA27C4BF1, ::System::Single E2279A0CDC768998)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + AKWORLDTRANSFORM_SETORIENTATION_1_OFFSET))(this, F192730C650B4FEA, FCA98215BCDB6426, BEB1F9E4D3D56E0B, FF0ED7A05778C503, B074BDAAA27C4BF1, E2279A0CDC768998);
	}

	::UnityEngine::Vector3 OrientationFront()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AKWORLDTRANSFORM_ORIENTATIONFRONT_OFFSET))(this);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKWORLDTRANSFORM_FINALIZE_OFFSET))(this);
	}

	::System::Void setCPtr(::System::IntPtr F338652CF3F6C758)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + AKWORLDTRANSFORM_SETCPTR_OFFSET))(this, F338652CF3F6C758);
	}

	::System::Void SetPosition_1(::System::Double E6D4CEE94FB7D4E0, ::System::Double A07BBFA5A786E52F, ::System::Double F3FF14463B170A54)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + AKWORLDTRANSFORM_SETPOSITION_1_OFFSET))(this, E6D4CEE94FB7D4E0, A07BBFA5A786E52F, F3FF14463B170A54);
	}

	::System::Void Set_1(::AkVector64* BE46051255D54992, ::UnityEngine::Vector3 E07E6A9ED51C7C53, ::UnityEngine::Vector3 F1EE2CF1F66713DF)
	{
		return ((::System::Void(*)(::PVOID, ::AkVector64*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AKWORLDTRANSFORM_SET_1_OFFSET))(this, BE46051255D54992, E07E6A9ED51C7C53, F1EE2CF1F66713DF);
	}
};
