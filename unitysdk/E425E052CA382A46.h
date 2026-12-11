#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BD4FAAB5FDC7C8D3;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E425E052CA382A46_B60E6160D2D66EC2_OFFSET UNITYSDK_OFFSET(0x13CBC8B0)
#define E425E052CA382A46_BA80DF7D87367B2C_OFFSET UNITYSDK_OFFSET(0x13CBC860)
#define E425E052CA382A46_BF6D62343B5125B2_OFFSET UNITYSDK_OFFSET(0x13CBBFE0)
#define E425E052CA382A46_EC75E99F7790B83F_OFFSET UNITYSDK_OFFSET(0x13CBCAB0)
#define E425E052CA382A46_F3D2B173CFDAF138_OFFSET UNITYSDK_OFFSET(0x13CBC7D0)
#define E425E052CA382A46_FE1DCC6013E1DB35_OFFSET UNITYSDK_OFFSET(0x13CBBBB0)
#define E425E052CA382A46__CTOR_OFFSET UNITYSDK_OFFSET(0x13CBBFD0)

inline static constexpr unsigned int E425E052CA382A46_TypeDefinitionIndex = 60777;

class E425E052CA382A46 : public ::System::Object
{
public:
	::System::String* EB08E6842C825FC4; // 0x10

	::System::Void _ctor(::System::String* E9AF42A331F4B8B1)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E425E052CA382A46__CTOR_OFFSET))(this, E9AF42A331F4B8B1);
	}

	::System::Collections::Generic::List_1<::System::String*>* FE1DCC6013E1DB35()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E425E052CA382A46_FE1DCC6013E1DB35_OFFSET))(this);
	}

	::System::Boolean BF6D62343B5125B2(::System::String* E72BDBB74FF9E4A2, ::BD4FAAB5FDC7C8D3*& E2CEC2A6690E15E9)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::BD4FAAB5FDC7C8D3*&))((::PBYTE)hIl2Cpp + E425E052CA382A46_BF6D62343B5125B2_OFFSET))(this, E72BDBB74FF9E4A2, E2CEC2A6690E15E9);
	}

	::System::String* F3D2B173CFDAF138(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E425E052CA382A46_F3D2B173CFDAF138_OFFSET))(this, E72BDBB74FF9E4A2);
	}

	::System::String* BA80DF7D87367B2C()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E425E052CA382A46_BA80DF7D87367B2C_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>* B60E6160D2D66EC2()
	{
		return ((::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E425E052CA382A46_B60E6160D2D66EC2_OFFSET))(this);
	}

	::System::Boolean EC75E99F7790B83F(::System::Object*& E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*&))((::PBYTE)hIl2Cpp + E425E052CA382A46_EC75E99F7790B83F_OFFSET))(this, E195662459BB85EA);
	}
};
