#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NGHEILFBPCH_BCCKGDGOPLL_DCEPFPILNKF_OFFSET UNITYSDK_OFFSET(0x137CF060)
#define NGHEILFBPCH_BCCKGDGOPLL__CTOR_OFFSET UNITYSDK_OFFSET(0x137CF050)

inline static constexpr unsigned int NGHEILFBPCH_BCCKGDGOPLL_TypeDefinitionIndex = 47729;

class NGHEILFBPCH_BCCKGDGOPLL : public ::System::Object
{
public:
	::System::Action* AJICOLNMHCO; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* IPOECOIAHCJ; // 0x18
	::System::Collections::Generic::List_1<::System::UInt32>* OKCHODELLNH; // 0x20
	::System::Int32 OAPOEPIFEML; // 0x28
	::System::Boolean NFCKEDKBDIE; // 0x2C
	::System::Boolean IJBHNBDGLLO; // 0x2D

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_BCCKGDGOPLL__CTOR_OFFSET))(this);
	}

	::System::Void DCEPFPILNKF(::System::Int32 FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NGHEILFBPCH_BCCKGDGOPLL_DCEPFPILNKF_OFFSET))(this, FNBDDGINFIM);
	}
};
