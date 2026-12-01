#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCMCEIHMHBI.h"
#include "unitysdk/PIHBGEGMECJ.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BHJJFDGDALP;

#define GAPIBOFPLFI_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x15D07960)
#define GAPIBOFPLFI_NMPPAAGFHDN_OFFSET UNITYSDK_OFFSET(0x15D079A0)
#define GAPIBOFPLFI__CTOR_OFFSET UNITYSDK_OFFSET(0x15D07970)

inline static constexpr unsigned int GAPIBOFPLFI_TypeDefinitionIndex = 42035;

class GAPIBOFPLFI : public ::PIHBGEGMECJ
{
public:
	::System::Nullable_1<::UnityEngine::Vector3> JGDAKMHFBIN; // 0x10
	::System::Byte _padding0[0x8];
	::System::Single MCCOKODAOJA; // 0x20

	::System::Void _ctor(::System::Single ELLPDGOOCKD, ::System::Nullable_1<::UnityEngine::Vector3> EMKHKBCEPGO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Nullable_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + GAPIBOFPLFI__CTOR_OFFSET))(this, ELLPDGOOCKD, EMKHKBCEPGO);
	}

	::HCMCEIHMHBI NENCLCNECHM()
	{
		return ((::HCMCEIHMHBI(*)(::PVOID))((::PBYTE)hIl2Cpp + GAPIBOFPLFI_NENCLCNECHM_OFFSET))(this);
	}

	::System::Boolean NMPPAAGFHDN(::BHJJFDGDALP* LPAIIEGOIJP, ::System::Single HILCHFMJCHO)
	{
		return ((::System::Boolean(*)(::PVOID, ::BHJJFDGDALP*, ::System::Single))((::PBYTE)hIl2Cpp + GAPIBOFPLFI_NMPPAAGFHDN_OFFSET))(this, LPAIIEGOIJP, HILCHFMJCHO);
	}
};
