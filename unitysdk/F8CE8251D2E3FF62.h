#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ReflectionProbe; }

#define F8CE8251D2E3FF62_A1A7D5983B78DDC7_OFFSET UNITYSDK_OFFSET(0xAA574F0)
#define F8CE8251D2E3FF62_A52E75A172766327_OFFSET UNITYSDK_OFFSET(0xAA57360)
#define F8CE8251D2E3FF62_E8F18651BDD30A33_OFFSET UNITYSDK_OFFSET(0xAA57440)
#define F8CE8251D2E3FF62_E9F16D41A3F359E0_OFFSET UNITYSDK_OFFSET(0xAA57500)
#define F8CE8251D2E3FF62_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xAA57710)
#define F8CE8251D2E3FF62__CTOR_OFFSET UNITYSDK_OFFSET(0xAA57370)

inline static constexpr unsigned int F8CE8251D2E3FF62_TypeDefinitionIndex = 3868;

class F8CE8251D2E3FF62 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>* B568FAF162C1502E; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* A44AA4ECDE3C3097; // 0x18
	::System::Boolean EC2B3CB70303F269; // 0x20
	::System::Byte _padding0[0x3];
	::System::Int32 E44FC6871377201C; // 0x24

	::System::Void _ctor(::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>* F6D2153B408A6D18, ::System::Int32 F28B0317F03BFD7B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>*, ::System::Int32))((::PBYTE)hIl2Cpp + F8CE8251D2E3FF62__CTOR_OFFSET))(this, F6D2153B408A6D18, F28B0317F03BFD7B);
	}

	::System::Boolean A52E75A172766327()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F8CE8251D2E3FF62_A52E75A172766327_OFFSET))(this);
	}

	::System::Void E8F18651BDD30A33()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8CE8251D2E3FF62_E8F18651BDD30A33_OFFSET))(this);
	}

	::System::Void A1A7D5983B78DDC7(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F8CE8251D2E3FF62_A1A7D5983B78DDC7_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E9F16D41A3F359E0(::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>* F6D2153B408A6D18)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>*))((::PBYTE)hIl2Cpp + F8CE8251D2E3FF62_E9F16D41A3F359E0_OFFSET))(this, F6D2153B408A6D18);
	}

	::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8CE8251D2E3FF62_F2C50CDCC4F7DA5B_OFFSET))(this);
	}
};
