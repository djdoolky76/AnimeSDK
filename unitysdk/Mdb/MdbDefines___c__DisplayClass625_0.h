#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbProxyMesh; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS625_0__CTOR_OFFSET UNITYSDK_OFFSET(0x834B400)
#define MDB_MDBDEFINES___C__DISPLAYCLASS625_0__MDB_LOAD_MDBASSET_PROXY_B__0_OFFSET UNITYSDK_OFFSET(0x834E1E0)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass625_0_TypeDefinitionIndex = 45694;

	class MdbDefines___c__DisplayClass625_0 : public ::System::Object
	{
	public:
		::Mdb::MdbIoTxt* IoTxt; // 0x10
		::Mdb::UMdbProxyMesh* ProxyMesh; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS625_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbAsset_proxy_b__0(::System::String* B76A5D9DB014AF64)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS625_0__MDB_LOAD_MDBASSET_PROXY_B__0_OFFSET))(this, B76A5D9DB014AF64);
		}
	};
}
