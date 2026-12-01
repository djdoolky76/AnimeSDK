#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class AssetIndexContainer_JKEMNEPMGIB_BHAFIAEIHFN; }
namespace MoleMole::Config { class IndexAssetRef; }
namespace MoleMole::Config { class IndexBlockRef; }
namespace MoleMole::Config { class IndexBundleRef; }

#define MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_JKEMNEPMGIB__CTOR_OFFSET UNITYSDK_OFFSET(0x18C98E00)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AssetIndexContainer_JKEMNEPMGIB_TypeDefinitionIndex = 92789;

	class AssetIndexContainer_JKEMNEPMGIB : public ::System::Object
	{
	public:
		::Il2CppArray<::MoleMole::Config::IndexBundleRef*>* JHDEMFGPNEG; // 0x10
		::Il2CppArray<::MoleMole::Config::IndexBlockRef*>* FCADKPFKHLD; // 0x18
		::Il2CppArray<::System::Byte>* PCPILEDMDHO; // 0x20
		::MoleMole::Config::AssetIndexContainer_JKEMNEPMGIB_BHAFIAEIHFN* HMMKJPIGGJC; // 0x28
		::Il2CppArray<::MoleMole::Config::IndexAssetRef*>* MAFCNCFJLGO; // 0x30
		::System::Int32 DBMLNBNAKJD; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_JKEMNEPMGIB__CTOR_OFFSET))(this);
		}
	};
}
