#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace MoleMole { class UIWindowController; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NGHEILFBPCH_MDFHNGHIDOE_ENDFJBDFJEF_OFFSET UNITYSDK_OFFSET(0x1207B120)
#define NGHEILFBPCH_MDFHNGHIDOE_IPNIMFNOLFF_OFFSET UNITYSDK_OFFSET(0x1207AF60)
#define NGHEILFBPCH_MDFHNGHIDOE__CTOR_OFFSET UNITYSDK_OFFSET(0x1207AF50)

inline static constexpr unsigned int NGHEILFBPCH_MDFHNGHIDOE_TypeDefinitionIndex = 47716;

class NGHEILFBPCH_MDFHNGHIDOE : public ::System::Object
{
public:
	::MoleMole::UIWindowController* PJOAOIBDDMD; // 0x10
	::System::Action_1<::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*>* CCGLIINOLOE; // 0x18
	::System::Int32 NCLNCJMCOPJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_MDFHNGHIDOE__CTOR_OFFSET))(this);
	}

	::System::Void IPNIMFNOLFF(::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* JGJNOHOOMLL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_MDFHNGHIDOE_IPNIMFNOLFF_OFFSET))(this, JGJNOHOOMLL);
	}

	::System::Void ENDFJBDFJEF(::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NGHEILFBPCH_MDFHNGHIDOE_ENDFJBDFJEF_OFFSET))(this, GFFMHPMPOKP);
	}
};
