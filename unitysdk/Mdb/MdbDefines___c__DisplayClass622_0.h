#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbProxyMesh; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS622_0__CTOR_OFFSET UNITYSDK_OFFSET(0x833AFE0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS622_0__MDB_SAVE_MDBASSET_PROXY_B__0_OFFSET UNITYSDK_OFFSET(0x834CAF0)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass622_0_TypeDefinitionIndex = 45690;

	class MdbDefines___c__DisplayClass622_0 : public ::System::Object
	{
	public:
		::Mdb::UMdbProxyMesh* ProxyMesh; // 0x10
		::Mdb::MdbIoTxt* IoTxt; // 0x18
		::System::String* FileName; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS622_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Save_MdbAsset_proxy_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS622_0__MDB_SAVE_MDBASSET_PROXY_B__0_OFFSET))(this);
		}
	};
}
