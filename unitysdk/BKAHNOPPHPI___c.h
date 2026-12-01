#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class ChallengeSubTypeItem; }
namespace System { template <typename T> class Action_1; }

#define BKAHNOPPHPI___C_GAMPOFJPCNK_OFFSET UNITYSDK_OFFSET(0x17FE1290)
#define BKAHNOPPHPI___C_HDGGKIJCLCE_OFFSET UNITYSDK_OFFSET(0x17FE12C0)
#define BKAHNOPPHPI___C_IGLMCDFEFCM_OFFSET UNITYSDK_OFFSET(0x17FE1260)
#define BKAHNOPPHPI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17FE1210)
#define BKAHNOPPHPI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17FE1250)

inline static constexpr unsigned int BKAHNOPPHPI___c_TypeDefinitionIndex = 54398;

class BKAHNOPPHPI___c : public ::System::Object
{
public:
	static ::System::Action_1<::MoleMole::Battle::ChallengeSubTypeItem*>** StaticGet___9__16_1()
	{
		return (::System::Action_1<::MoleMole::Battle::ChallengeSubTypeItem*>**)Il2CppClass::FromTypeDefinitionIndex(BKAHNOPPHPI___c_TypeDefinitionIndex)->GetStaticField(0x434B0);
	}
	static ::System::Action_1<::MoleMole::Battle::ChallengeSubTypeItem*>** StaticGet___9__4_0()
	{
		return (::System::Action_1<::MoleMole::Battle::ChallengeSubTypeItem*>**)Il2CppClass::FromTypeDefinitionIndex(BKAHNOPPHPI___c_TypeDefinitionIndex)->GetStaticField(0x434B8);
	}
	static ::System::Action_1<::MoleMole::Battle::ChallengeSubTypeItem*>** StaticGet___9__5_0()
	{
		return (::System::Action_1<::MoleMole::Battle::ChallengeSubTypeItem*>**)Il2CppClass::FromTypeDefinitionIndex(BKAHNOPPHPI___c_TypeDefinitionIndex)->GetStaticField(0x434C0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BKAHNOPPHPI___c_TypeDefinitionIndex)->GetStaticField(0x434C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BKAHNOPPHPI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKAHNOPPHPI___C__CTOR_OFFSET))(this);
	}

	::System::Void IGLMCDFEFCM(::MoleMole::Battle::ChallengeSubTypeItem* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::ChallengeSubTypeItem*))((::PBYTE)hIl2Cpp + BKAHNOPPHPI___C_IGLMCDFEFCM_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Void GAMPOFJPCNK(::MoleMole::Battle::ChallengeSubTypeItem* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::ChallengeSubTypeItem*))((::PBYTE)hIl2Cpp + BKAHNOPPHPI___C_GAMPOFJPCNK_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Void HDGGKIJCLCE(::MoleMole::Battle::ChallengeSubTypeItem* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::ChallengeSubTypeItem*))((::PBYTE)hIl2Cpp + BKAHNOPPHPI___C_HDGGKIJCLCE_OFFSET))(this, NLIGAOIEMNM);
	}
};
