#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A7F25B561047020C;
class BD4FAAB5FDC7C8D3;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define F0B358F693D9B462_B60E6160D2D66EC2_OFFSET UNITYSDK_OFFSET(0x13CCAA90)
#define F0B358F693D9B462_BA80DF7D87367B2C_OFFSET UNITYSDK_OFFSET(0x13CCA850)
#define F0B358F693D9B462_BF6D62343B5125B2_OFFSET UNITYSDK_OFFSET(0x13CCA8B0)
#define F0B358F693D9B462_EC75E99F7790B83F_OFFSET UNITYSDK_OFFSET(0x13CCA840)
#define F0B358F693D9B462_F3D2B173CFDAF138_OFFSET UNITYSDK_OFFSET(0x13CCAA80)
#define F0B358F693D9B462_FE1DCC6013E1DB35_OFFSET UNITYSDK_OFFSET(0x13CBF010)
#define F0B358F693D9B462__CTOR_OFFSET UNITYSDK_OFFSET(0x13CBEFB0)

inline static constexpr unsigned int F0B358F693D9B462_TypeDefinitionIndex = 60811;

class F0B358F693D9B462 : public ::System::Object
{
public:
	::System::Object* ADF6EEEE502300F8; // 0x10
	::System::String* BB28F4BC7F749FF5; // 0x18
	::A7F25B561047020C* E01047C372FDEDC5; // 0x20

	::System::Void _ctor(::System::Object* A729875DF9D84702, ::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + F0B358F693D9B462__CTOR_OFFSET))(this, A729875DF9D84702, E72BDBB74FF9E4A2);
	}

	::System::Boolean EC75E99F7790B83F(::System::Object*& E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*&))((::PBYTE)hIl2Cpp + F0B358F693D9B462_EC75E99F7790B83F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::List_1<::System::String*>* FE1DCC6013E1DB35()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F0B358F693D9B462_FE1DCC6013E1DB35_OFFSET))(this);
	}

	::System::String* BA80DF7D87367B2C()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F0B358F693D9B462_BA80DF7D87367B2C_OFFSET))(this);
	}

	::System::Boolean BF6D62343B5125B2(::System::String* E72BDBB74FF9E4A2, ::BD4FAAB5FDC7C8D3*& E2CEC2A6690E15E9)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::BD4FAAB5FDC7C8D3*&))((::PBYTE)hIl2Cpp + F0B358F693D9B462_BF6D62343B5125B2_OFFSET))(this, E72BDBB74FF9E4A2, E2CEC2A6690E15E9);
	}

	::System::String* F3D2B173CFDAF138(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F0B358F693D9B462_F3D2B173CFDAF138_OFFSET))(this, E72BDBB74FF9E4A2);
	}

	::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>* B60E6160D2D66EC2()
	{
		return ((::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F0B358F693D9B462_B60E6160D2D66EC2_OFFSET))(this);
	}
};
