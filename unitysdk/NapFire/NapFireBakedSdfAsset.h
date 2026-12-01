#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Texture3D; }
namespace UnityEngine { class Transform; }

#define NAPFIRE_NAPFIREBAKEDSDFASSET_BUILDATLASTEXTURE_OFFSET UNITYSDK_OFFSET(0x1D737C90)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_CLEARTIPMASK_OFFSET UNITYSDK_OFFSET(0x1D7373A0)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_CREATE_OFFSET UNITYSDK_OFFSET(0x1D738EF0)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_DESTROYBUILT_OFFSET UNITYSDK_OFFSET(0x1D7386D0)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_EDGEFORBYTECOUNT_OFFSET UNITYSDK_OFFSET(0x1D737950)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_GENERATETIPMASK_1_OFFSET UNITYSDK_OFFSET(0x1D736730)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_GENERATETIPMASK_OFFSET UNITYSDK_OFFSET(0x1D7366F0)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_GET_ATLAS_OFFSET UNITYSDK_OFFSET(0x1D737A40)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_GET_BLOCKS_OFFSET UNITYSDK_OFFSET(0x1D735F40)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_GET_BOUNDSCENTER_OFFSET UNITYSDK_OFFSET(0x1D735F00)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_GET_BOUNDSSIZE_OFFSET UNITYSDK_OFFSET(0x1D735EB0)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_GET_DATAVERSION_OFFSET UNITYSDK_OFFSET(0x1D735EE0)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_GET_DISTANCEUNIT_OFFSET UNITYSDK_OFFSET(0x1D735E70)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_GET_EDGE_OFFSET UNITYSDK_OFFSET(0x1D736530)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_GET_HASDISTANCE_OFFSET UNITYSDK_OFFSET(0x1D7361F0)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_GET_HASTIPMASK_OFFSET UNITYSDK_OFFSET(0x1D736310)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_GET_SDFHALF_OFFSET UNITYSDK_OFFSET(0x1D735F60)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_GET_TIPMASKRADIUS_OFFSET UNITYSDK_OFFSET(0x1D736690)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_GET_TIPMASK_OFFSET UNITYSDK_OFFSET(0x1D736660)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_HALFTOFLOAT_OFFSET UNITYSDK_OFFSET(0x1D738990)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1D738980)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1D738970)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x1D738910)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_POWEROFTWO_OFFSET UNITYSDK_OFFSET(0x1D738D00)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_RELEASEBUILT_OFFSET UNITYSDK_OFFSET(0x1D738960)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_SAMPLETIPMASK_OFFSET UNITYSDK_OFFSET(0x1D7373C0)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_SETDISTANCE_OFFSET UNITYSDK_OFFSET(0x1D738070)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_SETTIPMASKRADIUS_OFFSET UNITYSDK_OFFSET(0x1D7366C0)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_SET_DATAVERSION_OFFSET UNITYSDK_OFFSET(0x1D735EF0)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_TOFLOAT_OFFSET UNITYSDK_OFFSET(0x1D738B80)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_TOHALF_OFFSET UNITYSDK_OFFSET(0x1D738E00)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_TRYPLACE_OFFSET UNITYSDK_OFFSET(0x1D735F70)
#define NAPFIRE_NAPFIREBAKEDSDFASSET_VALIDATEBOUNDS_OFFSET UNITYSDK_OFFSET(0x1D738520)
#define NAPFIRE_NAPFIREBAKEDSDFASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x1D738FB0)

namespace NapFire
{
	inline static constexpr unsigned int NapFireBakedSdfAsset_TypeDefinitionIndex = 18097;

	class NapFireBakedSdfAsset : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Int32 AtlasDimension; // 0x18
		::System::Int32 ObjectId; // 0x1C
		::UnityEngine::Vector3 BoundsMin; // 0x20
		::UnityEngine::Vector3 BoundsMax; // 0x2C
		::Il2CppArray<::System::Byte>* sdfHalf; // 0x38
		::System::Single storedDistanceUnit; // 0x40
		::System::Int32 _DataVersion_k__BackingField; // 0x44
		::Il2CppArray<::System::Byte>* tipMask; // 0x48
		::System::Single tipMaskRadius; // 0x50
		::System::Byte _padding0[0x4];
		::UnityEngine::Texture3D* atlas; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET__CTOR_OFFSET))(this);
		}

		::System::Single get_DistanceUnit()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_GET_DISTANCEUNIT_OFFSET))(this);
		}

		::System::Int32 get_DataVersion()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_GET_DATAVERSION_OFFSET))(this);
		}

		::System::Void set_DataVersion(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_SET_DATAVERSION_OFFSET))(this, value);
		}

		::UnityEngine::Vector3 get_BoundsCenter()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_GET_BOUNDSCENTER_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_BoundsSize()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_GET_BOUNDSSIZE_OFFSET))(this);
		}

		::System::Int32 get_Blocks()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_GET_BLOCKS_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* get_SdfHalf()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_GET_SDFHALF_OFFSET))(this);
		}

		::System::Boolean TryPlace(::UnityEngine::Transform* transform, ::System::Single sizeScale, ::UnityEngine::Vector3& position, ::UnityEngine::Vector3& scale)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::System::Single, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_TRYPLACE_OFFSET))(this, transform, sizeScale, position, scale);
		}

		::System::Boolean get_HasTipMask()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_GET_HASTIPMASK_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* get_TipMask()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_GET_TIPMASK_OFFSET))(this);
		}

		::System::Single get_TipMaskRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_GET_TIPMASKRADIUS_OFFSET))(this);
		}

		::System::Void SetTipMaskRadius(::System::Single radiusFraction)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_SETTIPMASKRADIUS_OFFSET))(this, radiusFraction);
		}

		::System::Void GenerateTipMask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_GENERATETIPMASK_OFFSET))(this);
		}

		::System::Void GenerateTipMask_1(::System::Single radiusFraction)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_GENERATETIPMASK_1_OFFSET))(this, radiusFraction);
		}

		::System::Void ClearTipMask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_CLEARTIPMASK_OFFSET))(this);
		}

		::System::Single SampleTipMask(::UnityEngine::Vector3 unitBoxPosition)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_SAMPLETIPMASK_OFFSET))(this, unitBoxPosition);
		}

		::System::Boolean get_HasDistance()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_GET_HASDISTANCE_OFFSET))(this);
		}

		::System::Int32 get_Edge()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_GET_EDGE_OFFSET))(this);
		}

		static ::System::Int32 EdgeForByteCount(::System::Int32 byteCount)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_EDGEFORBYTECOUNT_OFFSET))(byteCount);
		}

		::UnityEngine::Texture3D* get_Atlas()
		{
			return ((::UnityEngine::Texture3D*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_GET_ATLAS_OFFSET))(this);
		}

		::System::Void SetDistance(::Il2CppArray<::System::Byte>* halfBytes, ::System::Int32 atlasDimension, ::System::Int32 objectId, ::UnityEngine::Vector3 boundsMin, ::UnityEngine::Vector3 boundsMax, ::System::Single distanceUnit)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_SETDISTANCE_OFFSET))(this, halfBytes, atlasDimension, objectId, boundsMin, boundsMax, distanceUnit);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_ONVALIDATE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_ONDESTROY_OFFSET))(this);
		}

		::System::Void ReleaseBuilt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_RELEASEBUILT_OFFSET))(this);
		}

		static ::System::Void DestroyBuilt(::UnityEngine::Texture3D*& texture)
		{
			return ((::System::Void(*)(::UnityEngine::Texture3D*&))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_DESTROYBUILT_OFFSET))(texture);
		}

		::UnityEngine::Texture3D* BuildAtlasTexture()
		{
			return ((::UnityEngine::Texture3D*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_BUILDATLASTEXTURE_OFFSET))(this);
		}

		static ::System::Single HalfToFloat(::Il2CppArray<::System::Byte>* bytes, ::System::Int32 offset)
		{
			return ((::System::Single(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_HALFTOFLOAT_OFFSET))(bytes, offset);
		}

		static ::System::Single ToFloat(::System::UInt16 half)
		{
			return ((::System::Single(*)(::System::UInt16))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_TOFLOAT_OFFSET))(half);
		}

		static ::System::Single PowerOfTwo(::System::Int32 exponent)
		{
			return ((::System::Single(*)(::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_POWEROFTWO_OFFSET))(exponent);
		}

		static ::System::UInt16 ToHalf(::System::Single value)
		{
			return ((::System::UInt16(*)(::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_TOHALF_OFFSET))(value);
		}

		static ::System::Void ValidateBounds(::UnityEngine::Vector3 minimum, ::UnityEngine::Vector3 maximum)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_VALIDATEBOUNDS_OFFSET))(minimum, maximum);
		}

		static ::NapFire::NapFireBakedSdfAsset* Create(::Il2CppArray<::System::Byte>* distance, ::UnityEngine::Vector3 boundsMin, ::UnityEngine::Vector3 boundsMax)
		{
			return ((::NapFire::NapFireBakedSdfAsset*(*)(::Il2CppArray<::System::Byte>*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFASSET_CREATE_OFFSET))(distance, boundsMin, boundsMax);
		}
	};
}
