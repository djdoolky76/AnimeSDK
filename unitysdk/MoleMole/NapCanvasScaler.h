#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/CanvasScaler.h"

#define MOLEMOLE_NAPCANVASSCALER_CALLHANDLE_OFFSET UNITYSDK_OFFSET(0x17A67820)
#define MOLEMOLE_NAPCANVASSCALER_KOEALHKEBBF_OFFSET UNITYSDK_OFFSET(0x17A67970)
#define MOLEMOLE_NAPCANVASSCALER_MPKFMIMJJKP_OFFSET UNITYSDK_OFFSET(0x17A67900)
#define MOLEMOLE_NAPCANVASSCALER_NDIPDJLPBIF_OFFSET UNITYSDK_OFFSET(0x17A67910)
#define MOLEMOLE_NAPCANVASSCALER_OKDALHJGNGN_OFFSET UNITYSDK_OFFSET(0x17A67920)
#define MOLEMOLE_NAPCANVASSCALER__CTOR_OFFSET UNITYSDK_OFFSET(0x17A67870)

namespace MoleMole
{
	inline static constexpr unsigned int NapCanvasScaler_TypeDefinitionIndex = 57910;

	class NapCanvasScaler : public ::UnityEngine::UI::CanvasScaler
	{
	public:
		::System::Boolean _EFCCKLKPILL_k__BackingField; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPCANVASSCALER__CTOR_OFFSET))(this);
		}

		::System::Void CallHandle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPCANVASSCALER_CALLHANDLE_OFFSET))(this);
		}

		::System::Void MPKFMIMJJKP(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPCANVASSCALER_MPKFMIMJJKP_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean NDIPDJLPBIF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPCANVASSCALER_NDIPDJLPBIF_OFFSET))(this);
		}

		::System::Void OKDALHJGNGN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPCANVASSCALER_OKDALHJGNGN_OFFSET))(this);
		}

		::System::Void KOEALHKEBBF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPCANVASSCALER_KOEALHKEBBF_OFFSET))(this);
		}
	};
}
