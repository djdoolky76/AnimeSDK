#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class BD4FAAB5FDC7C8D3;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityManagerCore; }

#define E014B066D1C5108D_B60E6160D2D66EC2_OFFSET UNITYSDK_OFFSET(0xA3ED6C0)
#define E014B066D1C5108D_BA80DF7D87367B2C_OFFSET UNITYSDK_OFFSET(0xA3EE890)
#define E014B066D1C5108D_BF6D62343B5125B2_OFFSET UNITYSDK_OFFSET(0xA3EE200)
#define E014B066D1C5108D_EC75E99F7790B83F_OFFSET UNITYSDK_OFFSET(0xA3EE9C0)
#define E014B066D1C5108D_F3D2B173CFDAF138_OFFSET UNITYSDK_OFFSET(0xA3EEA90)
#define E014B066D1C5108D_FE1DCC6013E1DB35_OFFSET UNITYSDK_OFFSET(0xA3ED960)
#define E014B066D1C5108D__CTOR_OFFSET UNITYSDK_OFFSET(0xA3EE880)

inline static constexpr unsigned int E014B066D1C5108D_TypeDefinitionIndex = 24811;

class E014B066D1C5108D : public ::System::Object
{
public:
	::miHoYo::HYG::Entities::EntityManagerCore* A8F54D7C71EB1A33; // 0x10
	::miHoYo::HYG::Entities::Entity A0FF3BB6E6110D88; // 0x18

	::System::Void _ctor(::miHoYo::HYG::Entities::EntityManagerCore* BE6F4F94EC596E5D, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityManagerCore*, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E014B066D1C5108D__CTOR_OFFSET))(this, BE6F4F94EC596E5D, EE32B1CCBFAD5A5B);
	}

	::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>* B60E6160D2D66EC2()
	{
		return ((::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E014B066D1C5108D_B60E6160D2D66EC2_OFFSET))(this);
	}

	::System::Boolean BF6D62343B5125B2(::System::String* E72BDBB74FF9E4A2, ::BD4FAAB5FDC7C8D3*& E2CEC2A6690E15E9)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::BD4FAAB5FDC7C8D3*&))((::PBYTE)hIl2Cpp + E014B066D1C5108D_BF6D62343B5125B2_OFFSET))(this, E72BDBB74FF9E4A2, E2CEC2A6690E15E9);
	}

	::System::Collections::Generic::List_1<::System::String*>* FE1DCC6013E1DB35()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E014B066D1C5108D_FE1DCC6013E1DB35_OFFSET))(this);
	}

	::System::String* BA80DF7D87367B2C()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E014B066D1C5108D_BA80DF7D87367B2C_OFFSET))(this);
	}

	::System::Boolean EC75E99F7790B83F(::System::Object*& E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*&))((::PBYTE)hIl2Cpp + E014B066D1C5108D_EC75E99F7790B83F_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* F3D2B173CFDAF138(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E014B066D1C5108D_F3D2B173CFDAF138_OFFSET))(this, E72BDBB74FF9E4A2);
	}
};
