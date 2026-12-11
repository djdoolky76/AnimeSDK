#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AD0F77E4121F9E0E_BA976C9861D457B5_OFFSET UNITYSDK_OFFSET(0xC12B4D0)
#define AD0F77E4121F9E0E_BF0498E972CB4202_OFFSET UNITYSDK_OFFSET(0xC12B8C0)
#define AD0F77E4121F9E0E_BF47388B863C3301_OFFSET UNITYSDK_OFFSET(0xC12B710)
#define AD0F77E4121F9E0E_E1205871535B1EFE_OFFSET UNITYSDK_OFFSET(0xC12C5E0)
#define AD0F77E4121F9E0E_E69D2F3B5B538DBA_OFFSET UNITYSDK_OFFSET(0xC12BA50)
#define AD0F77E4121F9E0E__CTOR_OFFSET UNITYSDK_OFFSET(0xC12B810)

inline static constexpr unsigned int AD0F77E4121F9E0E_TypeDefinitionIndex = 11660;

class AD0F77E4121F9E0E : public ::System::Object
{
public:
	static ::AD0F77E4121F9E0E** StaticGet_BB69D094D23CE0D9()
	{
		return (::AD0F77E4121F9E0E**)Il2CppClass::FromTypeDefinitionIndex(AD0F77E4121F9E0E_TypeDefinitionIndex)->GetStaticField(0xEDA8, 2);
	}
	::System::Collections::Generic::List_1<::System::Object*>* F6C5BCA2027C8888; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD0F77E4121F9E0E__CTOR_OFFSET))(this);
	}

	::System::String* BA976C9861D457B5(::System::Int64 E3FEC88589E9A39C)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AD0F77E4121F9E0E_BA976C9861D457B5_OFFSET))(this, E3FEC88589E9A39C);
	}

	static ::AD0F77E4121F9E0E* BF47388B863C3301()
	{
		return ((::AD0F77E4121F9E0E*(*)())((::PBYTE)hIl2Cpp + AD0F77E4121F9E0E_BF47388B863C3301_OFFSET))();
	}

	::System::Void BF0498E972CB4202(::System::String* F3750C4E81B54C2E, ::System::Int32 A8641AFB2F850245)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + AD0F77E4121F9E0E_BF0498E972CB4202_OFFSET))(this, F3750C4E81B54C2E, A8641AFB2F850245);
	}

	::System::Void E69D2F3B5B538DBA(::System::String* FDBE098830C43DA7)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AD0F77E4121F9E0E_E69D2F3B5B538DBA_OFFSET))(this, FDBE098830C43DA7);
	}

	::System::Int64 E1205871535B1EFE(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::Int64(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AD0F77E4121F9E0E_E1205871535B1EFE_OFFSET))(this, F3750C4E81B54C2E);
	}
};
