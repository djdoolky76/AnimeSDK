#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/FavorUpgradeDialog_Types_ResponseAttitude.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_PERFORMANCE_INCREASEFAVOURBYCHOICETYPE_GETRESPONSEATTITUDES_OFFSET UNITYSDK_OFFSET(0xBCC7AD0)
#define MIHOYO_HYG_PERFORMANCE_INCREASEFAVOURBYCHOICETYPE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBCC8110)
#define MIHOYO_HYG_PERFORMANCE_INCREASEFAVOURBYCHOICETYPE_INVOKE_OFFSET UNITYSDK_OFFSET(0xBCC8210)
#define MIHOYO_HYG_PERFORMANCE_INCREASEFAVOURBYCHOICETYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xBCC8080)
#define MIHOYO_HYG_PERFORMANCE_INCREASEFAVOURBYCHOICETYPE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBCC8100)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int IncreaseFavourByChoiceType_TypeDefinitionIndex = 10478;

	class IncreaseFavourByChoiceType : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::Proto::FavorUpgradeDialog_Types_ResponseAttitude choice; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INCREASEFAVOURBYCHOICETYPE__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Object*>* GetResponseAttitudes()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INCREASEFAVOURBYCHOICETYPE_GETRESPONSEATTITUDES_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INCREASEFAVOURBYCHOICETYPE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INCREASEFAVOURBYCHOICETYPE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INCREASEFAVOURBYCHOICETYPE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
