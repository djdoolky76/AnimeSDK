#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbProxyMesh; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS624_0__CTOR_OFFSET UNITYSDK_OFFSET(0x83416F0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS624_0__MDB_LOAD_MDBASSET_PROXY_B__0_OFFSET UNITYSDK_OFFSET(0x834E090)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass624_0_TypeDefinitionIndex = 45693;

	class MdbDefines___c__DisplayClass624_0 : public ::System::Object
	{
	public:
		::Mdb::UMdbProxyMesh* ProxyMesh; // 0x10
		::Mdb::MdbIoTxt* IoTxt; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS624_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbAsset_proxy_b__0(::System::String* B76A5D9DB014AF64)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS624_0__MDB_LOAD_MDBASSET_PROXY_B__0_OFFSET))(this, B76A5D9DB014AF64);
		}
	};
}
