#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BD4FAAB5FDC7C8D3;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }

#define EAC20D135B4F001C_B60E6160D2D66EC2_OFFSET UNITYSDK_OFFSET(0x13CBB350)
#define EAC20D135B4F001C_BA80DF7D87367B2C_OFFSET UNITYSDK_OFFSET(0x13CBAA00)
#define EAC20D135B4F001C_BBF6AD3C1EF13BA1_OFFSET UNITYSDK_OFFSET(0x13CBA8A0)
#define EAC20D135B4F001C_BF6D62343B5125B2_OFFSET UNITYSDK_OFFSET(0x13CBAB20)
#define EAC20D135B4F001C_EC75E99F7790B83F_OFFSET UNITYSDK_OFFSET(0x13CBAB10)
#define EAC20D135B4F001C_F3D2B173CFDAF138_OFFSET UNITYSDK_OFFSET(0x13CBA640)
#define EAC20D135B4F001C_FE1DCC6013E1DB35_OFFSET UNITYSDK_OFFSET(0x13CBB0F0)
#define EAC20D135B4F001C__CTOR_OFFSET UNITYSDK_OFFSET(0x13CBA630)

inline static constexpr unsigned int EAC20D135B4F001C_TypeDefinitionIndex = 60775;

class EAC20D135B4F001C : public ::System::Object
{
public:
	::UnityEngine::Material* F3375A9949438B91; // 0x10

	::System::Void _ctor(::UnityEngine::Material* B81365029BF3C26C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + EAC20D135B4F001C__CTOR_OFFSET))(this, B81365029BF3C26C);
	}

	::System::String* F3D2B173CFDAF138(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EAC20D135B4F001C_F3D2B173CFDAF138_OFFSET))(this, E72BDBB74FF9E4A2);
	}

	::System::Object* BBF6AD3C1EF13BA1(::UnityEngine::Shader* F6CD076F48C9FDE8, ::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Object*(*)(::PVOID, ::UnityEngine::Shader*, ::System::Int32))((::PBYTE)hIl2Cpp + EAC20D135B4F001C_BBF6AD3C1EF13BA1_OFFSET))(this, F6CD076F48C9FDE8, A49D34EC4D431153);
	}

	::System::String* BA80DF7D87367B2C()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAC20D135B4F001C_BA80DF7D87367B2C_OFFSET))(this);
	}

	::System::Boolean EC75E99F7790B83F(::System::Object*& E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*&))((::PBYTE)hIl2Cpp + EAC20D135B4F001C_EC75E99F7790B83F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean BF6D62343B5125B2(::System::String* E72BDBB74FF9E4A2, ::BD4FAAB5FDC7C8D3*& E2CEC2A6690E15E9)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::BD4FAAB5FDC7C8D3*&))((::PBYTE)hIl2Cpp + EAC20D135B4F001C_BF6D62343B5125B2_OFFSET))(this, E72BDBB74FF9E4A2, E2CEC2A6690E15E9);
	}

	::System::Collections::Generic::List_1<::System::String*>* FE1DCC6013E1DB35()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAC20D135B4F001C_FE1DCC6013E1DB35_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>* B60E6160D2D66EC2()
	{
		return ((::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAC20D135B4F001C_B60E6160D2D66EC2_OFFSET))(this);
	}
};
