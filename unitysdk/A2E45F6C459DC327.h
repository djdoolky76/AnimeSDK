#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }

#define A2E45F6C459DC327_BA0EB1BA768F3E1C_OFFSET UNITYSDK_OFFSET(0xBCB1520)
#define A2E45F6C459DC327_E7BB19499EC70EC8_OFFSET UNITYSDK_OFFSET(0xBCB13C0)
#define A2E45F6C459DC327_EBB8BD8FE8DE38F3_OFFSET UNITYSDK_OFFSET(0xBCB1320)
#define A2E45F6C459DC327_EE5A88A586C7503A_OFFSET UNITYSDK_OFFSET(0xBCB1250)
#define A2E45F6C459DC327_F59E588511FDE562_OFFSET UNITYSDK_OFFSET(0xBCB1460)

inline static constexpr unsigned int A2E45F6C459DC327_TypeDefinitionIndex = 10430;

class A2E45F6C459DC327 : public ::System::Object
{
public:
	// static const ::System::String* F40DDD6E597F2E3D; // 0x0

	static ::System::String* EE5A88A586C7503A(::System::Object* E6305A864FEE47A4, ::System::String* FE25F91B8C8E97FF)
	{
		return ((::System::String*(*)(::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + A2E45F6C459DC327_EE5A88A586C7503A_OFFSET))(E6305A864FEE47A4, FE25F91B8C8E97FF);
	}

	static ::System::String* EBB8BD8FE8DE38F3(::System::Type* F001312809ED3B48, ::System::String* B397E558C3C05361)
	{
		return ((::System::String*(*)(::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + A2E45F6C459DC327_EBB8BD8FE8DE38F3_OFFSET))(F001312809ED3B48, B397E558C3C05361);
	}

	static ::System::String* E7BB19499EC70EC8(::System::Type* F001312809ED3B48)
	{
		return ((::System::String*(*)(::System::Type*))((::PBYTE)hIl2Cpp + A2E45F6C459DC327_E7BB19499EC70EC8_OFFSET))(F001312809ED3B48);
	}

	static ::System::String* F59E588511FDE562(::System::Object* E1D382F194E426F4)
	{
		return ((::System::String*(*)(::System::Object*))((::PBYTE)hIl2Cpp + A2E45F6C459DC327_F59E588511FDE562_OFFSET))(E1D382F194E426F4);
	}

	static ::System::String* BA0EB1BA768F3E1C(::System::Type* E3528DD04464D710, ::System::String* B397E558C3C05361)
	{
		return ((::System::String*(*)(::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + A2E45F6C459DC327_BA0EB1BA768F3E1C_OFFSET))(E3528DD04464D710, B397E558C3C05361);
	}
};
