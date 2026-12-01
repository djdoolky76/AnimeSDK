#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EIGMKIAJGMI;
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define PHLCDADDHDK_CKPKBOLKABK_FEOOABJBBKO_OFFSET UNITYSDK_OFFSET(0x1539CB20)
#define PHLCDADDHDK_CKPKBOLKABK__CTOR_OFFSET UNITYSDK_OFFSET(0x1539CB10)

inline static constexpr unsigned int PHLCDADDHDK_CKPKBOLKABK_TypeDefinitionIndex = 65249;

class PHLCDADDHDK_CKPKBOLKABK : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* BLCJIDCNOJE; // 0x10
	::System::Action_2<::System::Boolean, ::EIGMKIAJGMI*>* LDLOOOFLGAK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHLCDADDHDK_CKPKBOLKABK__CTOR_OFFSET))(this);
	}

	::System::Void FEOOABJBBKO(::System::Boolean FEJGHKDKIIL, ::EIGMKIAJGMI* IPALMHECHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::EIGMKIAJGMI*))((::PBYTE)hIl2Cpp + PHLCDADDHDK_CKPKBOLKABK_FEOOABJBBKO_OFFSET))(this, FEJGHKDKIIL, IPALMHECHMF);
	}
};
