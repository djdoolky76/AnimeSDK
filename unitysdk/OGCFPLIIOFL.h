#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/Object.h"

#define OGCFPLIIOFL_BJMDOKIJCKF_OFFSET UNITYSDK_OFFSET(0x116A6D20)
#define OGCFPLIIOFL_COJMCCELPKN_OFFSET UNITYSDK_OFFSET(0x116A65F0)
#define OGCFPLIIOFL_IJOFPPHFMCB_OFFSET UNITYSDK_OFFSET(0x116A6790)
#define OGCFPLIIOFL_KOEJBBKLGNJ_OFFSET UNITYSDK_OFFSET(0x116A66B0)
#define OGCFPLIIOFL_KOOPGMFJGDK_OFFSET UNITYSDK_OFFSET(0x116A6CC0)
#define OGCFPLIIOFL_MKHJGJAGEOF_OFFSET UNITYSDK_OFFSET(0x116A6B80)
#define OGCFPLIIOFL__CCTOR_OFFSET UNITYSDK_OFFSET(0x116A6570)

inline static constexpr unsigned int OGCFPLIIOFL_TypeDefinitionIndex = 89817;

class OGCFPLIIOFL : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_FGPDPENCMCL()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OGCFPLIIOFL_TypeDefinitionIndex)->GetStaticField(0x14EE0);
	}
	static ::System::Single* StaticGet_JFIBDNAHAAK()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(OGCFPLIIOFL_TypeDefinitionIndex)->GetStaticField(0x14EE4);
	}
	static ::Foundation::Coroutine::CoroutineHandle* StaticGet_NFLGGPICKEF()
	{
		return (::Foundation::Coroutine::CoroutineHandle*)Il2CppClass::FromTypeDefinitionIndex(OGCFPLIIOFL_TypeDefinitionIndex)->GetStaticField(0x14EE8);
	}
	static ::System::Boolean* StaticGet_PHDBIELCOJD()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OGCFPLIIOFL_TypeDefinitionIndex)->GetStaticField(0x14EEC);
	}
	// static const ::System::String* HLCEBGBEEJM; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OGCFPLIIOFL__CCTOR_OFFSET))();
	}

	static ::System::Void COJMCCELPKN(::System::Int32 OBJKBCHDNNO)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + OGCFPLIIOFL_COJMCCELPKN_OFFSET))(OBJKBCHDNNO);
	}

	static ::System::Void KOEJBBKLGNJ()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OGCFPLIIOFL_KOEJBBKLGNJ_OFFSET))();
	}

	static ::System::Void IJOFPPHFMCB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OGCFPLIIOFL_IJOFPPHFMCB_OFFSET))();
	}

	static ::System::Void MKHJGJAGEOF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OGCFPLIIOFL_MKHJGJAGEOF_OFFSET))();
	}

	static ::System::Boolean KOOPGMFJGDK()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + OGCFPLIIOFL_KOOPGMFJGDK_OFFSET))();
	}

	static ::System::Void BJMDOKIJCKF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OGCFPLIIOFL_BJMDOKIJCKF_OFFSET))();
	}
};
