#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AJLGMJGCJKO;
class FPPMMEMKBBO;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IFONGPBGEOB_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1C750340)
#define IFONGPBGEOB_DJHJPDKBKFA_OFFSET UNITYSDK_OFFSET(0x1C74F580)
#define IFONGPBGEOB_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x1C74F480)
#define IFONGPBGEOB_HNMHCEBPJCD_OFFSET UNITYSDK_OFFSET(0x1C750110)
#define IFONGPBGEOB_MNMPNELELHA_OFFSET UNITYSDK_OFFSET(0x1C74F4C0)
#define IFONGPBGEOB_NILKDEMPFBM_OFFSET UNITYSDK_OFFSET(0x1C750460)
#define IFONGPBGEOB_NNFBOLCMNPI_OFFSET UNITYSDK_OFFSET(0x1C74F380)
#define IFONGPBGEOB_PABIHHHOFOD_1_OFFSET UNITYSDK_OFFSET(0x1C7502E0)
#define IFONGPBGEOB_PABIHHHOFOD_OFFSET UNITYSDK_OFFSET(0x1C74F4D0)
#define IFONGPBGEOB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C74F280)

inline static constexpr unsigned int IFONGPBGEOB_TypeDefinitionIndex = 74623;

class IFONGPBGEOB : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::AJLGMJGCJKO*, ::System::Int32>* ACJKLGEFJGH; // 0x10
	::System::Collections::Generic::HashSet_1<::System::Int32>* BFGFIEJOAKE; // 0x18
	::FPPMMEMKBBO* _DDCKHEELKJJ_k__BackingField; // 0x20

	::System::Void _ctor(::FPPMMEMKBBO* MMJBOGDLNAC)
	{
		return ((::System::Void(*)(::PVOID, ::FPPMMEMKBBO*))((::PBYTE)hIl2Cpp + IFONGPBGEOB__CTOR_OFFSET))(this, MMJBOGDLNAC);
	}

	::System::Void NNFBOLCMNPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFONGPBGEOB_NNFBOLCMNPI_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFONGPBGEOB_HGIHKAMDCAO_OFFSET))(this);
	}

	::System::Void MNMPNELELHA(::FPPMMEMKBBO* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FPPMMEMKBBO*))((::PBYTE)hIl2Cpp + IFONGPBGEOB_MNMPNELELHA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PABIHHHOFOD(::Il2CppArray<::System::Int32>* CCIAIEMPNLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + IFONGPBGEOB_PABIHHHOFOD_OFFSET))(this, CCIAIEMPNLJ);
	}

	::System::Void DJHJPDKBKFA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFONGPBGEOB_DJHJPDKBKFA_OFFSET))(this);
	}

	::System::Void HNMHCEBPJCD(::System::Boolean HKLHMFDKCOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IFONGPBGEOB_HNMHCEBPJCD_OFFSET))(this, HKLHMFDKCOE);
	}

	::System::Void PABIHHHOFOD_1(::System::Int32 EGNCPGCOIJP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFONGPBGEOB_PABIHHHOFOD_1_OFFSET))(this, EGNCPGCOIJP);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFONGPBGEOB_APNOPDLLKKA_OFFSET))(this);
	}

	::FPPMMEMKBBO* NILKDEMPFBM()
	{
		return ((::FPPMMEMKBBO*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFONGPBGEOB_NILKDEMPFBM_OFFSET))(this);
	}
};
