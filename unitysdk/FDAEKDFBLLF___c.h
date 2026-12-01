#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FBHGBBPGIDE;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Func_1; }

#define FDAEKDFBLLF___C_BAIBOGLHGLA_OFFSET UNITYSDK_OFFSET(0x17155530)
#define FDAEKDFBLLF___C_LHJAIDLKHGB_OFFSET UNITYSDK_OFFSET(0x17155650)
#define FDAEKDFBLLF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x171554E0)
#define FDAEKDFBLLF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17155520)

inline static constexpr unsigned int FDAEKDFBLLF___c_TypeDefinitionIndex = 63617;

class FDAEKDFBLLF___c : public ::System::Object
{
public:
	static ::System::Action_2<::FBHGBBPGIDE*, ::System::String*>** StaticGet___9__28_2()
	{
		return (::System::Action_2<::FBHGBBPGIDE*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FDAEKDFBLLF___c_TypeDefinitionIndex)->GetStaticField(0x48780);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__28_6()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FDAEKDFBLLF___c_TypeDefinitionIndex)->GetStaticField(0x48788);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FDAEKDFBLLF___c_TypeDefinitionIndex)->GetStaticField(0x48790);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDAEKDFBLLF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDAEKDFBLLF___C__CTOR_OFFSET))(this);
	}

	::System::String* BAIBOGLHGLA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDAEKDFBLLF___C_BAIBOGLHGLA_OFFSET))(this);
	}

	::System::Void LHJAIDLKHGB(::FBHGBBPGIDE* PIMANALKLIF, ::System::String* PNMFOKAHPHG)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*, ::System::String*))((::PBYTE)hIl2Cpp + FDAEKDFBLLF___C_LHJAIDLKHGB_OFFSET))(this, PIMANALKLIF, PNMFOKAHPHG);
	}
};
