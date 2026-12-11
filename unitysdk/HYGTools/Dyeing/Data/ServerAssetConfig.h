#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace HYGTools::Dyeing::Data { class ServerAssetConfigItem; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HYGTOOLS_DYEING_DATA_SERVERASSETCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA7015C0)

namespace HYGTools::Dyeing::Data
{
	inline static constexpr unsigned int ServerAssetConfig_TypeDefinitionIndex = 25798;

	class ServerAssetConfig : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::HYGTools::Dyeing::Data::ServerAssetConfigItem*>* assetList; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_SERVERASSETCONFIG__CTOR_OFFSET))(this);
		}
	};
}
