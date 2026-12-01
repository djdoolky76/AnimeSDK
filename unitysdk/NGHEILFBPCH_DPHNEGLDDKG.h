#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NGHEILFBPCH_DPHNEGLDDKG_GJBKMFPBNEN_OFFSET UNITYSDK_OFFSET(0xF07D190)
#define NGHEILFBPCH_DPHNEGLDDKG__CTOR_OFFSET UNITYSDK_OFFSET(0xF07D180)

inline static constexpr unsigned int NGHEILFBPCH_DPHNEGLDDKG_TypeDefinitionIndex = 47711;

class NGHEILFBPCH_DPHNEGLDDKG : public ::System::Object
{
public:
	::System::Action* AAPACEFDDOC; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* BCNOEFJLBIN; // 0x18
	::System::Int32 ACDJLBJAJEE; // 0x20
	::System::Int32 IGDADEKCFMG; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_DPHNEGLDDKG__CTOR_OFFSET))(this);
	}

	::System::Void GJBKMFPBNEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_DPHNEGLDDKG_GJBKMFPBNEN_OFFSET))(this);
	}
};
