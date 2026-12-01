#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MLLKCHLHDID_DLMFKEHNLML_CHIGGJBKLJH_OFFSET UNITYSDK_OFFSET(0x14F78DB0)
#define MLLKCHLHDID_DLMFKEHNLML_IPKGBIEDKBL_OFFSET UNITYSDK_OFFSET(0x14F78D50)
#define MLLKCHLHDID_DLMFKEHNLML__CTOR_OFFSET UNITYSDK_OFFSET(0x14F78D40)

inline static constexpr unsigned int MLLKCHLHDID_DLMFKEHNLML_TypeDefinitionIndex = 94967;

class MLLKCHLHDID_DLMFKEHNLML : public ::System::Object
{
public:
	::System::Action* PKEMPOEHCNP; // 0x10
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLKCHLHDID_DLMFKEHNLML__CTOR_OFFSET))(this);
	}

	::System::Void IPKGBIEDKBL(::System::Int32 FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MLLKCHLHDID_DLMFKEHNLML_IPKGBIEDKBL_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void CHIGGJBKLJH(::System::UInt32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MLLKCHLHDID_DLMFKEHNLML_CHIGGJBKLJH_OFFSET))(this, NPEBDKCKMOI);
	}
};
