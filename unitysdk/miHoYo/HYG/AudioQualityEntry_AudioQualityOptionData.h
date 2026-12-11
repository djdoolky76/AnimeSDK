#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseEntryOptionData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class E0E82C252474EF87;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AUDIOQUALITYENTRY_AUDIOQUALITYOPTIONDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB05E8B0)
#define MIHOYO_HYG_AUDIOQUALITYENTRY_AUDIOQUALITYOPTIONDATA_OVERRIDE_OFFSET UNITYSDK_OFFSET(0xB05E7A0)
#define MIHOYO_HYG_AUDIOQUALITYENTRY_AUDIOQUALITYOPTIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB05E9B0)
#define MIHOYO_HYG_AUDIOQUALITYENTRY_AUDIOQUALITYOPTIONDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB05EA70)
#define MIHOYO_HYG_AUDIOQUALITYENTRY_AUDIOQUALITYOPTIONDATA___IFIXBASEPROXY_OVERRIDE_OFFSET UNITYSDK_OFFSET(0xB05EA60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AudioQualityEntry_AudioQualityOptionData_TypeDefinitionIndex = 6042;

	class AudioQualityEntry_AudioQualityOptionData : public ::miHoYo::HYG::BaseEntryOptionData
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* ModuleSwitchs; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOQUALITYENTRY_AUDIOQUALITYOPTIONDATA__CTOR_OFFSET))(this);
		}

		::System::Void Override(::E0E82C252474EF87* B594B17403CE3324)
		{
			return ((::System::Void(*)(::PVOID, ::E0E82C252474EF87*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOQUALITYENTRY_AUDIOQUALITYOPTIONDATA_OVERRIDE_OFFSET))(this, B594B17403CE3324);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOQUALITYENTRY_AUDIOQUALITYOPTIONDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_Override(::E0E82C252474EF87* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::E0E82C252474EF87*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOQUALITYENTRY_AUDIOQUALITYOPTIONDATA___IFIXBASEPROXY_OVERRIDE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOQUALITYENTRY_AUDIOQUALITYOPTIONDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
