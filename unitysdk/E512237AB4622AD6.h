#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E512237AB4622AD6_A8A5A57B0C95FFCF_OFFSET UNITYSDK_OFFSET(0xCBE7250)
#define E512237AB4622AD6_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xCBE7100)
#define E512237AB4622AD6_E2B64CE492693687_OFFSET UNITYSDK_OFFSET(0xCBE7260)
#define E512237AB4622AD6__CTOR_OFFSET UNITYSDK_OFFSET(0xCBE7200)

inline static constexpr unsigned int E512237AB4622AD6_TypeDefinitionIndex = 15657;

class E512237AB4622AD6 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A7C5702BE5D4562E; // 0x10
	::System::Collections::IEnumerator* B813EF0FF3DDE319; // 0x18
	::System::Int32 FB06D66CFE4F6473; // 0x20
	::System::Int32 E0167EAE0E3EDC53; // 0x24
	::System::Nullable_1<::UnityEngine::Vector3> E52E198116348AA0; // 0x28
	::System::Byte _padding0[0x8];
	::UnityEngine::Vector3 F4E1CEE983CE71D1; // 0x38
	::System::Boolean A52B3778F2654BE1; // 0x44
	::System::Boolean BFAF0D8487B8283A; // 0x45
	::System::Boolean EBA49B2A8D2885A0; // 0x46
	::System::Boolean E0902D8642DF7699; // 0x47
	::System::Double F42B76EC1C38EC9F; // 0x48
	::System::Double FF0C2B3CFA517340; // 0x50
	::System::Single A1871C0AC5F013BE; // 0x58
	::System::Single B7A23D99E026A306; // 0x5C
	::System::Boolean EA1F353B969F7AF1; // 0x60
	::System::Boolean AAD0FFC9461FB49D; // 0x61
	::System::Boolean B2FD7E0CCD77A4ED; // 0x62
	::System::Boolean AFD4860A94814135; // 0x63
	::UnityEngine::Vector3 E0FE8FCAA5D5FF4C; // 0x64
	::System::UInt32 A08282783BD2F8F1; // 0x70
	::System::Int32 BE38435C8B83D019; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E512237AB4622AD6__CTOR_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E512237AB4622AD6_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void A8A5A57B0C95FFCF(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E512237AB4622AD6_A8A5A57B0C95FFCF_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int32 E2B64CE492693687()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E512237AB4622AD6_E2B64CE492693687_OFFSET))(this);
	}
};
