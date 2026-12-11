#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbVec3.h"
#include "unitysdk/System/Object.h"

#define MDB_MDBAABB3_BUILDAABB_OFFSET UNITYSDK_OFFSET(0x842E060)
#define MDB_MDBAABB3_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x842E180)
#define MDB_MDBAABB3_EQUALS_OFFSET UNITYSDK_OFFSET(0x842E6A0)
#define MDB_MDBAABB3_GETCENTER_OFFSET UNITYSDK_OFFSET(0x842DED0)
#define MDB_MDBAABB3_GETDIMENSION_OFFSET UNITYSDK_OFFSET(0x842E920)
#define MDB_MDBAABB3_GETEXTENT_OFFSET UNITYSDK_OFFSET(0x842DF20)
#define MDB_MDBAABB3_GETMAXIMUM_OFFSET UNITYSDK_OFFSET(0x842E100)
#define MDB_MDBAABB3_GETMINIMUM_OFFSET UNITYSDK_OFFSET(0x842E3E0)
#define MDB_MDBAABB3_GETVOLUME_OFFSET UNITYSDK_OFFSET(0x842E0C0)
#define MDB_MDBAABB3_INCLUDEAABB_OFFSET UNITYSDK_OFFSET(0x842E400)
#define MDB_MDBAABB3_INCLUDEPOINT_OFFSET UNITYSDK_OFFSET(0x842E1C0)
#define MDB_MDBAABB3_INFLATEBY_OFFSET UNITYSDK_OFFSET(0x842E120)
#define MDB_MDBAABB3_INIT_OFFSET UNITYSDK_OFFSET(0x842E3B0)
#define MDB_MDBAABB3_ISCONTAINAABB_OFFSET UNITYSDK_OFFSET(0x842DCE0)
#define MDB_MDBAABB3_ISCONTAINPOINT_OFFSET UNITYSDK_OFFSET(0x842E010)
#define MDB_MDBAABB3_ISEMPTYAABB_OFFSET UNITYSDK_OFFSET(0x842E950)
#define MDB_MDBAABB3_ISINSIDEORON_OFFSET UNITYSDK_OFFSET(0x842DFC0)
#define MDB_MDBAABB3_ISVALIDAABB_OFFSET UNITYSDK_OFFSET(0x842E640)
#define MDB_MDBAABB3_MERGETWOAABBS_OFFSET UNITYSDK_OFFSET(0x842DBF0)
#define MDB_MDBAABB3_MOVEBY_OFFSET UNITYSDK_OFFSET(0x842DB90)
#define MDB_MDBAABB3_SCALEBY_OFFSET UNITYSDK_OFFSET(0x842DDD0)
#define MDB_MDBAABB3_SETBYCENTEREXTENT_OFFSET UNITYSDK_OFFSET(0x842DD40)
#define MDB_MDBAABB3_SETBYMINMAX_OFFSET UNITYSDK_OFFSET(0x842E600)
#define MDB_MDBAABB3_SETBYPOINT_OFFSET UNITYSDK_OFFSET(0x842E620)
#define MDB_MDBAABB3_SETEMPTY_OFFSET UNITYSDK_OFFSET(0x842DDA0)
#define MDB_MDBAABB3_SETMAXIMUM_OFFSET UNITYSDK_OFFSET(0x842E0F0)
#define MDB_MDBAABB3_SETMINIMUM_OFFSET UNITYSDK_OFFSET(0x842E690)
#define MDB_MDBAABB3__CTOR_1_OFFSET UNITYSDK_OFFSET(0x842DC90)
#define MDB_MDBAABB3__CTOR_2_OFFSET UNITYSDK_OFFSET(0x842E8D0)
#define MDB_MDBAABB3__CTOR_OFFSET UNITYSDK_OFFSET(0x842DF70)

namespace Mdb
{
	inline static constexpr unsigned int MdbAabb3_TypeDefinitionIndex = 46367;

	class MdbAabb3 : public ::System::Object
	{
	public:
		::Mdb::MdbVec3 MdbMinimum; // 0x10
		::Mdb::MdbVec3 MdbMaximum; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBAABB3__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Mdb::MdbVec3 F8E7163C17D328B2, ::Mdb::MdbVec3 A39B9A68F5DCE978)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbVec3, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBAABB3__CTOR_1_OFFSET))(this, F8E7163C17D328B2, A39B9A68F5DCE978);
		}

		::System::Void _ctor_2(::Mdb::MdbAabb3* B0EFEA431E94B2C3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbAabb3*))((::PBYTE)hIl2Cpp + MDB_MDBAABB3__CTOR_2_OFFSET))(this, B0EFEA431E94B2C3);
		}

		::System::Void MoveBy(::Mdb::MdbVec3 EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_MOVEBY_OFFSET))(this, EA22924C70403BEB);
		}

		::Mdb::MdbAabb3* MergeTwoAabbs(::Mdb::MdbAabb3* BF834F5665C88EA2, ::Mdb::MdbAabb3* E127E220E7FA5ED0)
		{
			return ((::Mdb::MdbAabb3*(*)(::PVOID, ::Mdb::MdbAabb3*, ::Mdb::MdbAabb3*))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_MERGETWOAABBS_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Boolean IsContainAabb(::Mdb::MdbAabb3* B0EFEA431E94B2C3)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::MdbAabb3*))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_ISCONTAINAABB_OFFSET))(this, B0EFEA431E94B2C3);
		}

		::System::Void SetByCenterExtent(::Mdb::MdbVec3 ABFC68F508E050EA, ::Mdb::MdbVec3 B95833E380A894D9)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbVec3, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_SETBYCENTEREXTENT_OFFSET))(this, ABFC68F508E050EA, B95833E380A894D9);
		}

		::System::Void SetEmpty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_SETEMPTY_OFFSET))(this);
		}

		::System::Void ScaleBy(::System::Single EA8992C43757BECD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_SCALEBY_OFFSET))(this, EA8992C43757BECD);
		}

		::System::Boolean IsInsideOrOn(::Mdb::MdbVec3 F88156C72EB68B8F)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_ISINSIDEORON_OFFSET))(this, F88156C72EB68B8F);
		}

		::Mdb::MdbAabb3* BuildAABB(::Mdb::MdbVec3 ACBBCB024B9F8386, ::Mdb::MdbVec3 B95833E380A894D9)
		{
			return ((::Mdb::MdbAabb3*(*)(::PVOID, ::Mdb::MdbVec3, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_BUILDAABB_OFFSET))(this, ACBBCB024B9F8386, B95833E380A894D9);
		}

		::Mdb::MdbVec3 GetCenter()
		{
			return ((::Mdb::MdbVec3(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_GETCENTER_OFFSET))(this);
		}

		::System::Single GetVolume()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_GETVOLUME_OFFSET))(this);
		}

		::System::Void SetMaximum(::Mdb::MdbVec3 F88156C72EB68B8F)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_SETMAXIMUM_OFFSET))(this, F88156C72EB68B8F);
		}

		::Mdb::MdbVec3 GetExtent()
		{
			return ((::Mdb::MdbVec3(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_GETEXTENT_OFFSET))(this);
		}

		::Mdb::MdbVec3 GetMaximum()
		{
			return ((::Mdb::MdbVec3(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_GETMAXIMUM_OFFSET))(this);
		}

		::System::Void InflateBy(::System::Single BED3479AC29868B8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_INFLATEBY_OFFSET))(this, BED3479AC29868B8);
		}

		::System::Void DeepCopy(::Mdb::MdbAabb3* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbAabb3*))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void IncludePoint(::Mdb::MdbVec3 F88156C72EB68B8F)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_INCLUDEPOINT_OFFSET))(this, F88156C72EB68B8F);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_INIT_OFFSET))(this);
		}

		::Mdb::MdbVec3 GetMinimum()
		{
			return ((::Mdb::MdbVec3(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_GETMINIMUM_OFFSET))(this);
		}

		::System::Boolean IsContainPoint(::Mdb::MdbVec3 F88156C72EB68B8F)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_ISCONTAINPOINT_OFFSET))(this, F88156C72EB68B8F);
		}

		::System::Void IncludeAabb(::Mdb::MdbAabb3* B0EFEA431E94B2C3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbAabb3*))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_INCLUDEAABB_OFFSET))(this, B0EFEA431E94B2C3);
		}

		::System::Void SetByMinMax(::Mdb::MdbVec3 F8E7163C17D328B2, ::Mdb::MdbVec3 A39B9A68F5DCE978)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbVec3, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_SETBYMINMAX_OFFSET))(this, F8E7163C17D328B2, A39B9A68F5DCE978);
		}

		::System::Void SetByPoint(::Mdb::MdbVec3 F88156C72EB68B8F)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_SETBYPOINT_OFFSET))(this, F88156C72EB68B8F);
		}

		::System::Boolean IsValidAabb()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_ISVALIDAABB_OFFSET))(this);
		}

		::System::Void SetMinimum(::Mdb::MdbVec3 F88156C72EB68B8F)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_SETMINIMUM_OFFSET))(this, F88156C72EB68B8F);
		}

		::System::Boolean Equals(::Mdb::MdbAabb3* B0EFEA431E94B2C3, ::System::Single ABCD6F6EB053B9AF)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::MdbAabb3*, ::System::Single))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_EQUALS_OFFSET))(this, B0EFEA431E94B2C3, ABCD6F6EB053B9AF);
		}

		::Mdb::MdbVec3 GetDimension()
		{
			return ((::Mdb::MdbVec3(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_GETDIMENSION_OFFSET))(this);
		}

		::System::Boolean IsEmptyAabb()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBAABB3_ISEMPTYAABB_OFFSET))(this);
		}
	};
}
