#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPHOOFAEGLJ.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define ABILKDODPBF___C_OEJPLJGIGCP_OFFSET UNITYSDK_OFFSET(0x1576D900)
#define ABILKDODPBF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1576D8B0)
#define ABILKDODPBF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1576D8F0)

inline static constexpr unsigned int ABILKDODPBF___c_TypeDefinitionIndex = 91090;

class ABILKDODPBF___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::IPHOOFAEGLJ, ::MoleMole::HollowChessboard::HollowCell>, ::System::ValueTuple_2<::IPHOOFAEGLJ, ::MoleMole::HollowChessboard::HollowCell>>** StaticGet___9__11_0()
	{
		return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::IPHOOFAEGLJ, ::MoleMole::HollowChessboard::HollowCell>, ::System::ValueTuple_2<::IPHOOFAEGLJ, ::MoleMole::HollowChessboard::HollowCell>>**)Il2CppClass::FromTypeDefinitionIndex(ABILKDODPBF___c_TypeDefinitionIndex)->GetStaticField(0x50230);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ABILKDODPBF___c_TypeDefinitionIndex)->GetStaticField(0x50238);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ABILKDODPBF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABILKDODPBF___C__CTOR_OFFSET))(this);
	}

	::System::ValueTuple_2<::IPHOOFAEGLJ, ::MoleMole::HollowChessboard::HollowCell> OEJPLJGIGCP(::System::Collections::Generic::KeyValuePair_2<::IPHOOFAEGLJ, ::MoleMole::HollowChessboard::HollowCell> LDJPOHFEHGB)
	{
		return ((::System::ValueTuple_2<::IPHOOFAEGLJ, ::MoleMole::HollowChessboard::HollowCell>(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::IPHOOFAEGLJ, ::MoleMole::HollowChessboard::HollowCell>))((::PBYTE)hIl2Cpp + ABILKDODPBF___C_OEJPLJGIGCP_OFFSET))(this, LDJPOHFEHGB);
	}
};
