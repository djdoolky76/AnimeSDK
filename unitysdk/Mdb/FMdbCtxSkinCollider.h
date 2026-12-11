#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"
#include "unitysdk/Mdb/MdbVec3.h"

namespace Mdb { class FMdbCtxSkinQuad; }
namespace Mdb { class FMdbCtxSkinTria; }
namespace Mdb { class FMdbSkinVertBoneSkin; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXSKINCOLLIDER_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84F3EB0)
#define MDB_FMDBCTXSKINCOLLIDER_ISVALID_SKINCOLLIDER_OFFSET UNITYSDK_OFFSET(0x84F4800)
#define MDB_FMDBCTXSKINCOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x84F4860)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxSkinCollider_TypeDefinitionIndex = 46853;

	class FMdbCtxSkinCollider : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Boolean MdbSkinColEnabled; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single MdbSkinCol_RadiusRescale; // 0x14
		::System::Single MdbSkinCol_OffsetRescale; // 0x18
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::System::Int32>* MdbCompoundCapsules; // 0x20
		::System::Collections::Generic::List_1<::Mdb::MdbVec3>* MdbRefVerts; // 0x28
		::System::Collections::Generic::List_1<::Mdb::FMdbSkinVertBoneSkin*>* MdbVertBoneSkins; // 0x30
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxSkinQuad*>* MdbSkinQuads; // 0x38
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxSkinTria*>* MdbSkinTrias; // 0x40
		::System::Single MdbAvgElemSize; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSKINCOLLIDER__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxSkinCollider* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxSkinCollider*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSKINCOLLIDER_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Boolean IsValid_SkinCollider()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSKINCOLLIDER_ISVALID_SKINCOLLIDER_OFFSET))(this);
		}
	};
}
