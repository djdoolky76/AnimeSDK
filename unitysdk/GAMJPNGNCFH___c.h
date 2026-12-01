#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HDLMALIEHHG;
namespace System { template <typename T> class Action_1; }

#define GAMJPNGNCFH___C_KFMMDMOFKGK_OFFSET UNITYSDK_OFFSET(0x1C7EACD0)
#define GAMJPNGNCFH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C7EAC80)
#define GAMJPNGNCFH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7EACC0)

inline static constexpr unsigned int GAMJPNGNCFH___c_TypeDefinitionIndex = 68482;

class GAMJPNGNCFH___c : public ::System::Object
{
public:
	static ::System::Action_1<::HDLMALIEHHG*>** StaticGet___9__2_0()
	{
		return (::System::Action_1<::HDLMALIEHHG*>**)Il2CppClass::FromTypeDefinitionIndex(GAMJPNGNCFH___c_TypeDefinitionIndex)->GetStaticField(0x4AD80);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GAMJPNGNCFH___c_TypeDefinitionIndex)->GetStaticField(0x4AD88);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GAMJPNGNCFH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMJPNGNCFH___C__CTOR_OFFSET))(this);
	}

	::System::Void KFMMDMOFKGK(::HDLMALIEHHG* FAGDHBMCHBJ)
	{
		return ((::System::Void(*)(::PVOID, ::HDLMALIEHHG*))((::PBYTE)hIl2Cpp + GAMJPNGNCFH___C_KFMMDMOFKGK_OFFSET))(this, FAGDHBMCHBJ);
	}
};
