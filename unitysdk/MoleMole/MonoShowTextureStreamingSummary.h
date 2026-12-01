#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace System { class String; }

#define MOLEMOLE_MONOSHOWTEXTURESTREAMINGSUMMARY_HUMANREADABLESIZE_OFFSET UNITYSDK_OFFSET(0x13D29640)
#define MOLEMOLE_MONOSHOWTEXTURESTREAMINGSUMMARY_ONGUI_OFFSET UNITYSDK_OFFSET(0x13D29730)
#define MOLEMOLE_MONOSHOWTEXTURESTREAMINGSUMMARY_PELONFNCLOJ_OFFSET UNITYSDK_OFFSET(0x13D298D0)
#define MOLEMOLE_MONOSHOWTEXTURESTREAMINGSUMMARY_START_OFFSET UNITYSDK_OFFSET(0x13D295F0)
#define MOLEMOLE_MONOSHOWTEXTURESTREAMINGSUMMARY__CTOR_OFFSET UNITYSDK_OFFSET(0x13D299D0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoShowTextureStreamingSummary_TypeDefinitionIndex = 44685;

	class MonoShowTextureStreamingSummary : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single X; // 0x18
		::System::Single Y; // 0x1C
		::System::Int32 MemoryBudgetPercentThreshold; // 0x20
		::System::Int32 TextureStreamingPercentThreshold; // 0x24
		::System::UInt64 GKADAFAFCJD; // 0x28
		::UnityEngine::Rect NNFFEGPGPKF; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSHOWTEXTURESTREAMINGSUMMARY__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSHOWTEXTURESTREAMINGSUMMARY_START_OFFSET))(this);
		}

		::System::String* HumanReadableSize(::System::UInt64 FPKAHLPGPBG)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSHOWTEXTURESTREAMINGSUMMARY_HUMANREADABLESIZE_OFFSET))(this, FPKAHLPGPBG);
		}

		::System::Void OnGUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSHOWTEXTURESTREAMINGSUMMARY_ONGUI_OFFSET))(this);
		}

		::System::Void PELONFNCLOJ(::System::String* KGCEBLMAJAJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSHOWTEXTURESTREAMINGSUMMARY_PELONFNCLOJ_OFFSET))(this, KGCEBLMAJAJ);
		}
	};
}
