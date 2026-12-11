#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BD4FAAB5FDC7C8D3;
namespace System { class String; }
namespace System::Collections { class IDictionary; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define A06F6F4DADFA415B_AC2499AF92624C8E_OFFSET UNITYSDK_OFFSET(0x13CC6FE0)
#define A06F6F4DADFA415B_B60E6160D2D66EC2_OFFSET UNITYSDK_OFFSET(0x13CC7100)
#define A06F6F4DADFA415B_BA80DF7D87367B2C_OFFSET UNITYSDK_OFFSET(0x13CC77C0)
#define A06F6F4DADFA415B_BF6D62343B5125B2_OFFSET UNITYSDK_OFFSET(0x13CC7030)
#define A06F6F4DADFA415B_EC75E99F7790B83F_OFFSET UNITYSDK_OFFSET(0x13CC7840)
#define A06F6F4DADFA415B_F3D2B173CFDAF138_OFFSET UNITYSDK_OFFSET(0x13CC7160)
#define A06F6F4DADFA415B_FE1DCC6013E1DB35_OFFSET UNITYSDK_OFFSET(0x13CC6FF0)
#define A06F6F4DADFA415B__CTOR_OFFSET UNITYSDK_OFFSET(0x13CC7170)

inline static constexpr unsigned int A06F6F4DADFA415B_TypeDefinitionIndex = 60801;

class A06F6F4DADFA415B : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* F07BC2C2B9C78796; // 0x10
	::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>* E3D9E59AA5A5A4BE; // 0x18

	::System::Void _ctor(::System::Collections::IDictionary* BFC417C0173F5AE6)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::IDictionary*))((::PBYTE)hIl2Cpp + A06F6F4DADFA415B__CTOR_OFFSET))(this, BFC417C0173F5AE6);
	}

	::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>* AC2499AF92624C8E()
	{
		return ((::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A06F6F4DADFA415B_AC2499AF92624C8E_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* FE1DCC6013E1DB35()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A06F6F4DADFA415B_FE1DCC6013E1DB35_OFFSET))(this);
	}

	::System::Boolean BF6D62343B5125B2(::System::String* E72BDBB74FF9E4A2, ::BD4FAAB5FDC7C8D3*& E2CEC2A6690E15E9)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::BD4FAAB5FDC7C8D3*&))((::PBYTE)hIl2Cpp + A06F6F4DADFA415B_BF6D62343B5125B2_OFFSET))(this, E72BDBB74FF9E4A2, E2CEC2A6690E15E9);
	}

	::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>* B60E6160D2D66EC2()
	{
		return ((::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A06F6F4DADFA415B_B60E6160D2D66EC2_OFFSET))(this);
	}

	::System::String* F3D2B173CFDAF138(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A06F6F4DADFA415B_F3D2B173CFDAF138_OFFSET))(this, E72BDBB74FF9E4A2);
	}

	::System::String* BA80DF7D87367B2C()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A06F6F4DADFA415B_BA80DF7D87367B2C_OFFSET))(this);
	}

	::System::Boolean EC75E99F7790B83F(::System::Object*& E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*&))((::PBYTE)hIl2Cpp + A06F6F4DADFA415B_EC75E99F7790B83F_OFFSET))(this, E195662459BB85EA);
	}
};
