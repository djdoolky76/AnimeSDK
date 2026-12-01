#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define NCDECLNBKNC___C_DHJPMBKDCDP_OFFSET UNITYSDK_OFFSET(0x14E935F0)
#define NCDECLNBKNC___C_EJCLENHINLM_OFFSET UNITYSDK_OFFSET(0x14E93640)
#define NCDECLNBKNC___C_GPBMFMFENIP_OFFSET UNITYSDK_OFFSET(0x14E93600)
#define NCDECLNBKNC___C_MIGABOINGML_OFFSET UNITYSDK_OFFSET(0x14E93650)
#define NCDECLNBKNC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E935A0)
#define NCDECLNBKNC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14E935E0)

inline static constexpr unsigned int NCDECLNBKNC___c_TypeDefinitionIndex = 39520;

class NCDECLNBKNC___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__3_9()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NCDECLNBKNC___c_TypeDefinitionIndex)->GetStaticField(0x4C1F0);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__3_2()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NCDECLNBKNC___c_TypeDefinitionIndex)->GetStaticField(0x4C1F8);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__3_3()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NCDECLNBKNC___c_TypeDefinitionIndex)->GetStaticField(0x4C200);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NCDECLNBKNC___c_TypeDefinitionIndex)->GetStaticField(0x4C208);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__3_4()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NCDECLNBKNC___c_TypeDefinitionIndex)->GetStaticField(0x4C210);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NCDECLNBKNC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDECLNBKNC___C__CTOR_OFFSET))(this);
	}

	::System::Boolean DHJPMBKDCDP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDECLNBKNC___C_DHJPMBKDCDP_OFFSET))(this);
	}

	::System::String* GPBMFMFENIP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDECLNBKNC___C_GPBMFMFENIP_OFFSET))(this);
	}

	::System::Boolean EJCLENHINLM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDECLNBKNC___C_EJCLENHINLM_OFFSET))(this);
	}

	::System::Boolean MIGABOINGML()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDECLNBKNC___C_MIGABOINGML_OFFSET))(this);
	}
};
