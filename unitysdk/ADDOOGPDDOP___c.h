#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FCDMANMNEEK.h"

class FCDMANMNEEK_KOHAJKIEJNJ;
class FCLBJEMOCFP;
namespace System { template <typename T1, typename T2> class Func_2; }

#define ADDOOGPDDOP___C_CAACLKLDBPC_OFFSET UNITYSDK_OFFSET(0x151660A0)
#define ADDOOGPDDOP___C_GBDFCLGHEFM_OFFSET UNITYSDK_OFFSET(0x15166120)
#define ADDOOGPDDOP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15166050)
#define ADDOOGPDDOP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15166090)

inline static constexpr unsigned int ADDOOGPDDOP___c_TypeDefinitionIndex = 55555;

class ADDOOGPDDOP___c : public ::System::Object
{
public:
	static ::FCDMANMNEEK_KOHAJKIEJNJ** StaticGet___9__14_0()
	{
		return (::FCDMANMNEEK_KOHAJKIEJNJ**)Il2CppClass::FromTypeDefinitionIndex(ADDOOGPDDOP___c_TypeDefinitionIndex)->GetStaticField(0x4C990);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ADDOOGPDDOP___c_TypeDefinitionIndex)->GetStaticField(0x4C998);
	}
	static ::System::Func_2<::FCLBJEMOCFP*, ::System::UInt32>** StaticGet___9__26_0()
	{
		return (::System::Func_2<::FCLBJEMOCFP*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ADDOOGPDDOP___c_TypeDefinitionIndex)->GetStaticField(0x4C9A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ADDOOGPDDOP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADDOOGPDDOP___C__CTOR_OFFSET))(this);
	}

	::System::UInt32 CAACLKLDBPC(::FCLBJEMOCFP* PCFDCCAFEGO)
	{
		return ((::System::UInt32(*)(::PVOID, ::FCLBJEMOCFP*))((::PBYTE)hIl2Cpp + ADDOOGPDDOP___C_CAACLKLDBPC_OFFSET))(this, PCFDCCAFEGO);
	}

	::System::Void GBDFCLGHEFM(::FCDMANMNEEK BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::FCDMANMNEEK))((::PBYTE)hIl2Cpp + ADDOOGPDDOP___C_GBDFCLGHEFM_OFFSET))(this, BAOFJNDGGCL);
	}
};
