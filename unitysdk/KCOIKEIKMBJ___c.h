#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MLIENBJJJCM;
namespace MoleMole::Config { class AttackCDUpdateData; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Comparison_1; }

#define KCOIKEIKMBJ___C_CPPCJHFBNFO_OFFSET UNITYSDK_OFFSET(0x1B81B780)
#define KCOIKEIKMBJ___C_ELBHDGEALOG_OFFSET UNITYSDK_OFFSET(0x1B81B5C0)
#define KCOIKEIKMBJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B81B570)
#define KCOIKEIKMBJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B81B5B0)

inline static constexpr unsigned int KCOIKEIKMBJ___c_TypeDefinitionIndex = 50620;

class KCOIKEIKMBJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KCOIKEIKMBJ___c_TypeDefinitionIndex)->GetStaticField(0x4B300);
	}
	static ::System::Comparison_1<::MoleMole::Config::AttackCDUpdateData*>** StaticGet___9__7_0()
	{
		return (::System::Comparison_1<::MoleMole::Config::AttackCDUpdateData*>**)Il2CppClass::FromTypeDefinitionIndex(KCOIKEIKMBJ___c_TypeDefinitionIndex)->GetStaticField(0x4B308);
	}
	static ::System::Action_1<::MLIENBJJJCM*>** StaticGet___9__4_0()
	{
		return (::System::Action_1<::MLIENBJJJCM*>**)Il2CppClass::FromTypeDefinitionIndex(KCOIKEIKMBJ___c_TypeDefinitionIndex)->GetStaticField(0x4B310);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KCOIKEIKMBJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOIKEIKMBJ___C__CTOR_OFFSET))(this);
	}

	::System::Void ELBHDGEALOG(::MLIENBJJJCM* FDKHEOJKDHH)
	{
		return ((::System::Void(*)(::PVOID, ::MLIENBJJJCM*))((::PBYTE)hIl2Cpp + KCOIKEIKMBJ___C_ELBHDGEALOG_OFFSET))(this, FDKHEOJKDHH);
	}

	::System::Int32 CPPCJHFBNFO(::MoleMole::Config::AttackCDUpdateData* CLNKAKKJGIA, ::MoleMole::Config::AttackCDUpdateData* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::Config::AttackCDUpdateData*, ::MoleMole::Config::AttackCDUpdateData*))((::PBYTE)hIl2Cpp + KCOIKEIKMBJ___C_CPPCJHFBNFO_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
