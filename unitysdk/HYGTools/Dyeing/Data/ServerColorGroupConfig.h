#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace HYGTools::Dyeing::Data { class ServerColorGroupItem; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HYGTOOLS_DYEING_DATA_SERVERCOLORGROUPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB7A4EB0)

namespace HYGTools::Dyeing::Data
{
	inline static constexpr unsigned int ServerColorGroupConfig_TypeDefinitionIndex = 8775;

	class ServerColorGroupConfig : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::HYGTools::Dyeing::Data::ServerColorGroupItem*>* colorGroupList; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_SERVERCOLORGROUPCONFIG__CTOR_OFFSET))(this);
		}
	};
}
