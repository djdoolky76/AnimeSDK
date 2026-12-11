#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A7F25B561047020C;
class BD4FAAB5FDC7C8D3;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define A94D6E9F48CF0E3F_B60E6160D2D66EC2_OFFSET UNITYSDK_OFFSET(0x13CB8D80)
#define A94D6E9F48CF0E3F_BA80DF7D87367B2C_OFFSET UNITYSDK_OFFSET(0x13CB8D00)
#define A94D6E9F48CF0E3F_BF6D62343B5125B2_OFFSET UNITYSDK_OFFSET(0x13CB9440)
#define A94D6E9F48CF0E3F_EC75E99F7790B83F_OFFSET UNITYSDK_OFFSET(0x13CB98D0)
#define A94D6E9F48CF0E3F_F3D2B173CFDAF138_OFFSET UNITYSDK_OFFSET(0x13CB8D70)
#define A94D6E9F48CF0E3F_FE1DCC6013E1DB35_OFFSET UNITYSDK_OFFSET(0x13CB91C0)
#define A94D6E9F48CF0E3F__CTOR_OFFSET UNITYSDK_OFFSET(0x13CB9170)

inline static constexpr unsigned int A94D6E9F48CF0E3F_TypeDefinitionIndex = 60771;

class A94D6E9F48CF0E3F : public ::System::Object
{
public:
	::A7F25B561047020C* E01047C372FDEDC5; // 0x10
	::UnityEngine::Transform* BAC879B8A1188B24; // 0x18

	::System::Void _ctor(::UnityEngine::Transform* B378D88C2D7FCE2C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + A94D6E9F48CF0E3F__CTOR_OFFSET))(this, B378D88C2D7FCE2C);
	}

	::System::String* BA80DF7D87367B2C()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A94D6E9F48CF0E3F_BA80DF7D87367B2C_OFFSET))(this);
	}

	::System::String* F3D2B173CFDAF138(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A94D6E9F48CF0E3F_F3D2B173CFDAF138_OFFSET))(this, E72BDBB74FF9E4A2);
	}

	::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>* B60E6160D2D66EC2()
	{
		return ((::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A94D6E9F48CF0E3F_B60E6160D2D66EC2_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* FE1DCC6013E1DB35()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A94D6E9F48CF0E3F_FE1DCC6013E1DB35_OFFSET))(this);
	}

	::System::Boolean BF6D62343B5125B2(::System::String* E72BDBB74FF9E4A2, ::BD4FAAB5FDC7C8D3*& E2CEC2A6690E15E9)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::BD4FAAB5FDC7C8D3*&))((::PBYTE)hIl2Cpp + A94D6E9F48CF0E3F_BF6D62343B5125B2_OFFSET))(this, E72BDBB74FF9E4A2, E2CEC2A6690E15E9);
	}

	::System::Boolean EC75E99F7790B83F(::System::Object*& E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*&))((::PBYTE)hIl2Cpp + A94D6E9F48CF0E3F_EC75E99F7790B83F_OFFSET))(this, E195662459BB85EA);
	}
};
