#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/NapFireEmitterShape.h"
#include "unitysdk/NapFire/NapFireManipulatorPacker_Kind.h"
#include "unitysdk/NapFire/NapFireVolumeFrame.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/NapFire/Solver/GpuManipulatorIndices.h"
#include "unitysdk/NapFire/NapFireManipulatorPacker_Entry.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace NapFire { class NapFireAnalyticCollider; }
namespace NapFire { class NapFireBakedSdfAsset; }
namespace NapFire { class NapFireBakedSdfCollider; }
namespace NapFire { class NapFireDetector; }
namespace NapFire { class NapFireForceField; }
namespace NapFire { class NapFireParticleEmitter; }
namespace NapFire { class NapFireSkinnedCapsuleCollider; }
namespace NapFire { class NapFireSkinnedMeshSource; }
namespace NapFire { class NapFireTextureEmitter; }
namespace NapFire { class NapFireVoid; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IComparer_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class Texture; }
namespace UnityEngine { class Transform; }

#define NAPFIRE_NAPFIREMANIPULATORPACKER_ACQUIRECHILDREN_OFFSET UNITYSDK_OFFSET(0x1D747A00)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_ADDANALYTICCOLLIDER_OFFSET UNITYSDK_OFFSET(0x1D745000)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_ADDANALYTIC_OFFSET UNITYSDK_OFFSET(0x1D7432A0)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_ADDBAKEDSDFCOLLIDER_OFFSET UNITYSDK_OFFSET(0x1D745E80)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_ADDBAKEDSDFEMITTER_OFFSET UNITYSDK_OFFSET(0x1D746120)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_ADDDETECTOR_OFFSET UNITYSDK_OFFSET(0x1D747B60)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_ADDFORCEFIELD_OFFSET UNITYSDK_OFFSET(0x1D7441A0)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_ADDPARTICLEEMITTER_OFFSET UNITYSDK_OFFSET(0x1D747D30)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_ADDSHAPEDEMITTER_OFFSET UNITYSDK_OFFSET(0x1D743700)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_ADDSKINNEDCAPSULECOLLIDER_OFFSET UNITYSDK_OFFSET(0x1D745330)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_ADDSPHEREEMITTER_OFFSET UNITYSDK_OFFSET(0x1D742A20)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_ADDTEXTUREEMITTER_OFFSET UNITYSDK_OFFSET(0x1D743A20)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_ADDVOID_OFFSET UNITYSDK_OFFSET(0x1D744B00)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_BAKEDSHAPE_OFFSET UNITYSDK_OFFSET(0x1D746800)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_BBOX_OFFSET UNITYSDK_OFFSET(0x1D745E20)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_CLEAR_OFFSET UNITYSDK_OFFSET(0x1D742770)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_EMITTERDATA1_OFFSET UNITYSDK_OFFSET(0x1D743040)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_FINITE_1_OFFSET UNITYSDK_OFFSET(0x1D747130)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_FINITE_OFFSET UNITYSDK_OFFSET(0x1D745D90)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_FRAMEDATA0_OFFSET UNITYSDK_OFFSET(0x1D74B3F0)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1D7423B0)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_GET_EMITTERTEXTURE_OFFSET UNITYSDK_OFFSET(0x1D742390)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_GET_FRAME_OFFSET UNITYSDK_OFFSET(0x1D742330)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_GET_TOPOLOGYHASH_OFFSET UNITYSDK_OFFSET(0x1D742730)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_GET_TOPOLOGY_OFFSET UNITYSDK_OFFSET(0x1D7423D0)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_HASH_OFFSET UNITYSDK_OFFSET(0x1D742750)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_MINIMUMSTRETCH_OFFSET UNITYSDK_OFFSET(0x1D747290)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_PACK_OFFSET UNITYSDK_OFFSET(0x1D748B80)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_POSITIVE_OFFSET UNITYSDK_OFFSET(0x1D742FA0)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_RANGE_OFFSET UNITYSDK_OFFSET(0x1D74C640)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_RESETHISTORY_OFFSET UNITYSDK_OFFSET(0x1D742940)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_SAFESCALE_OFFSET UNITYSDK_OFFSET(0x1D7439E0)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_SET_EMITTERTEXTURE_OFFSET UNITYSDK_OFFSET(0x1D7423A0)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_SET_FRAME_OFFSET UNITYSDK_OFFSET(0x1D742360)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_SET_TOPOLOGYHASH_OFFSET UNITYSDK_OFFSET(0x1D742740)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_SINGLECHILD_OFFSET UNITYSDK_OFFSET(0x1D7472D0)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_SURFACESHAPE_OFFSET UNITYSDK_OFFSET(0x1D747330)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_WORD_OFFSET UNITYSDK_OFFSET(0x1D741AF0)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_WRITEQUATERNION_OFFSET UNITYSDK_OFFSET(0x1D74C9C0)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_WRITESDF_OFFSET UNITYSDK_OFFSET(0x1D74B620)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_WRITEVECTOR3_OFFSET UNITYSDK_OFFSET(0x1D74C880)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_WRITEVECTOR_OFFSET UNITYSDK_OFFSET(0x1D74B580)
#define NAPFIRE_NAPFIREMANIPULATORPACKER__CTOR_OFFSET UNITYSDK_OFFSET(0x1D741B00)

namespace NapFire
{
	inline static constexpr unsigned int NapFireManipulatorPacker_TypeDefinitionIndex = 18131;

	class NapFireManipulatorPacker : public ::System::Object
	{
	public:
		::System::Collections::Generic::IComparer_1<::System::Int32>* orderComparer; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::ValueTuple_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion>>* previous; // 0x18
		::System::Collections::Generic::List_1<::System::Int32>* bakedAssetSlots; // 0x20
		::System::String* topologyText; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* entries; // 0x30
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* surfacePoints; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::UnityEngine::Vector2Int>* ranges; // 0x40
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int64, ::System::Int32>>* groups; // 0x48
		::System::Text::StringBuilder* layoutBuilder; // 0x50
		::System::Collections::Generic::Dictionary_2<::NapFire::NapFireBakedSdfAsset*, ::System::Int32>* bakedAssetIndices; // 0x58
		::System::Collections::Generic::List_1<::NapFire::NapFireBakedSdfCollider*>* BakedSdfColliders; // 0x60
		::System::Text::StringBuilder* topologyBuilder; // 0x68
		::System::Collections::Generic::List_1<::NapFire::NapFireParticleEmitter*>* ParticleEmitters; // 0x70
		::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::ValueTuple_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion>>* current; // 0x78
		::System::Collections::Generic::List_1<::System::ValueTuple_3<::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3>>* skinnedCapsules; // 0x80
		::UnityEngine::Texture* _EmitterTexture_k__BackingField; // 0x88
		::System::Collections::Generic::List_1<::System::Int32>* order; // 0x90
		::System::Collections::Generic::List_1<::NapFire::NapFireBakedSdfAsset*>* BakedSdfAssets; // 0x98
		::System::Collections::Generic::List_1<::System::Int32>* bakedRecords; // 0xA0
		::System::String* layoutText; // 0xA8
		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>* childLists; // 0xB0
		::System::Collections::Generic::List_1<::NapFire::NapFireDetector*>* Detectors; // 0xB8
		::NapFire::NapFireVolumeFrame _Frame_k__BackingField; // 0xC0
		::System::Int32 usedChildLists; // 0xF0
		::System::Byte _padding0[0x4];
		::System::UInt64 _TopologyHash_k__BackingField; // 0xF8
		::System::Int32 topologySdfCount; // 0x100

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER__CTOR_OFFSET))(this);
		}

		static ::System::UInt32 Word(::System::Single value)
		{
			return ((::System::UInt32(*)(::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_WORD_OFFSET))(value);
		}

		::NapFire::NapFireVolumeFrame get_Frame()
		{
			return ((::NapFire::NapFireVolumeFrame(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_GET_FRAME_OFFSET))(this);
		}

		::System::Void set_Frame(::NapFire::NapFireVolumeFrame value)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::NapFireVolumeFrame))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_SET_FRAME_OFFSET))(this, value);
		}

		::UnityEngine::Texture* get_EmitterTexture()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_GET_EMITTERTEXTURE_OFFSET))(this);
		}

		::System::Void set_EmitterTexture(::UnityEngine::Texture* value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_SET_EMITTERTEXTURE_OFFSET))(this, value);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_GET_COUNT_OFFSET))(this);
		}

		::System::String* get_Topology()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_GET_TOPOLOGY_OFFSET))(this);
		}

		::System::UInt64 get_TopologyHash()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_GET_TOPOLOGYHASH_OFFSET))(this);
		}

		::System::Void set_TopologyHash(::System::UInt64 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_SET_TOPOLOGYHASH_OFFSET))(this, value);
		}

		static ::System::UInt64 Hash(::System::UInt64 value, ::System::Int64 part)
		{
			return ((::System::UInt64(*)(::System::UInt64, ::System::Int64))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_HASH_OFFSET))(value, part);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_CLEAR_OFFSET))(this);
		}

		::System::Void ResetHistory()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_RESETHISTORY_OFFSET))(this);
		}

		::System::Void AddSphereEmitter(::System::Int32 key, ::UnityEngine::Vector3 position, ::System::Single radius, ::UnityEngine::Vector3 velocity, ::UnityEngine::Color color, ::System::Single smoke, ::System::Single temperature, ::System::Single fuel, ::System::Boolean enabled, ::System::Boolean inheritVelocity, ::System::Int32 mode, ::UnityEngine::Transform* scaleFrom)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Int32, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_ADDSPHEREEMITTER_OFFSET))(this, key, position, radius, velocity, color, smoke, temperature, fuel, enabled, inheritVelocity, mode, scaleFrom);
		}

		::System::Void AddShapedEmitter(::System::Int32 key, ::NapFire::NapFireEmitterShape shape, ::UnityEngine::Vector3 position, ::UnityEngine::Quaternion rotation, ::UnityEngine::Vector3 worldScale, ::UnityEngine::Vector3 velocity, ::UnityEngine::Color color, ::System::Single smoke, ::System::Single temperature, ::System::Single fuel, ::System::Boolean enabled, ::System::Boolean inheritVelocity, ::System::Int32 mode)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::NapFire::NapFireEmitterShape, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_ADDSHAPEDEMITTER_OFFSET))(this, key, shape, position, rotation, worldScale, velocity, color, smoke, temperature, fuel, enabled, inheritVelocity, mode);
		}

		::System::Void AddTextureEmitter(::NapFire::NapFireTextureEmitter* emitter)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::NapFireTextureEmitter*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_ADDTEXTUREEMITTER_OFFSET))(this, emitter);
		}

		::System::Void AddForceField(::NapFire::NapFireForceField* field)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::NapFireForceField*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_ADDFORCEFIELD_OFFSET))(this, field);
		}

		::System::Void AddVoid(::NapFire::NapFireVoid* voidTool)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::NapFireVoid*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_ADDVOID_OFFSET))(this, voidTool);
		}

		::System::Void AddAnalyticCollider(::NapFire::NapFireAnalyticCollider* collider)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::NapFireAnalyticCollider*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_ADDANALYTICCOLLIDER_OFFSET))(this, collider);
		}

		::System::Void AddSkinnedCapsuleCollider(::NapFire::NapFireSkinnedCapsuleCollider* collider)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::NapFireSkinnedCapsuleCollider*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_ADDSKINNEDCAPSULECOLLIDER_OFFSET))(this, collider);
		}

		::System::Void AddBakedSdfCollider(::NapFire::NapFireBakedSdfCollider* collider)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::NapFireBakedSdfCollider*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_ADDBAKEDSDFCOLLIDER_OFFSET))(this, collider);
		}

		::System::Void AddBakedSdfEmitter(::System::Int32 key, ::NapFire::NapFireBakedSdfAsset* asset, ::UnityEngine::Transform* pose, ::System::Single sizeScale, ::System::Single surfaceDistance, ::UnityEngine::Vector3 velocity, ::UnityEngine::Color color, ::System::Single smoke, ::System::Single temperature, ::System::Single fuel, ::System::Boolean enabled, ::System::Boolean inheritVelocity, ::System::Int32 mode, ::System::Single tipSelection, ::System::Single tipSoftness)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::NapFire::NapFireBakedSdfAsset*, ::UnityEngine::Transform*, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_ADDBAKEDSDFEMITTER_OFFSET))(this, key, asset, pose, sizeScale, surfaceDistance, velocity, color, smoke, temperature, fuel, enabled, inheritVelocity, mode, tipSelection, tipSoftness);
		}

		::NapFire::NapFireManipulatorPacker_Entry BakedShape(::NapFire::NapFireBakedSdfAsset* asset, ::UnityEngine::Transform* pose, ::System::Single sizeScale, ::System::Int32 key, ::System::Single surfaceDistance)
		{
			return ((::NapFire::NapFireManipulatorPacker_Entry(*)(::PVOID, ::NapFire::NapFireBakedSdfAsset*, ::UnityEngine::Transform*, ::System::Single, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_BAKEDSHAPE_OFFSET))(this, asset, pose, sizeScale, key, surfaceDistance);
		}

		::NapFire::NapFireManipulatorPacker_Entry SurfaceShape(::NapFire::NapFireSkinnedMeshSource* surface, ::System::String* owner, ::System::Int32 key)
		{
			return ((::NapFire::NapFireManipulatorPacker_Entry(*)(::PVOID, ::NapFire::NapFireSkinnedMeshSource*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_SURFACESHAPE_OFFSET))(this, surface, owner, key);
		}

		::System::Collections::Generic::List_1<::System::Object*>* SingleChild(::NapFire::NapFireManipulatorPacker_Entry child)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::NapFire::NapFireManipulatorPacker_Entry))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_SINGLECHILD_OFFSET))(this, child);
		}

		::System::Collections::Generic::List_1<::System::Object*>* AcquireChildren(::System::Int32 capacity)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_ACQUIRECHILDREN_OFFSET))(this, capacity);
		}

		static ::System::Single MinimumStretch(::UnityEngine::Vector3 scale)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_MINIMUMSTRETCH_OFFSET))(scale);
		}

		::System::Void AddDetector(::NapFire::NapFireDetector* detector)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::NapFireDetector*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_ADDDETECTOR_OFFSET))(this, detector);
		}

		::System::Void AddParticleEmitter(::NapFire::NapFireParticleEmitter* emitter)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::NapFireParticleEmitter*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_ADDPARTICLEEMITTER_OFFSET))(this, emitter);
		}

		::NapFire::Solver::GpuManipulatorIndices Pack(::Il2CppArray<::System::UInt32>*& manipulatorWords, ::Il2CppArray<::System::UInt32>*& sdfWords, ::System::Boolean advanceHistory)
		{
			return ((::NapFire::Solver::GpuManipulatorIndices(*)(::PVOID, ::Il2CppArray<::System::UInt32>*&, ::Il2CppArray<::System::UInt32>*&, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_PACK_OFFSET))(this, manipulatorWords, sdfWords, advanceHistory);
		}

		::UnityEngine::Vector4 FrameData0(::NapFire::NapFireManipulatorPacker_Entry entry)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::NapFire::NapFireManipulatorPacker_Entry))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_FRAMEDATA0_OFFSET))(this, entry);
		}

		::System::Void WriteSdf(::Il2CppArray<::System::UInt32>* words, ::System::Int32 slot, ::NapFire::NapFireManipulatorPacker_Entry entry, ::System::Boolean advanceHistory)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::UInt32>*, ::System::Int32, ::NapFire::NapFireManipulatorPacker_Entry, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_WRITESDF_OFFSET))(this, words, slot, entry, advanceHistory);
		}

		static ::UnityEngine::Vector4 EmitterData1(::UnityEngine::Color color, ::System::Single smoke, ::System::Single temperature, ::System::Single fuel, ::System::Boolean inherit, ::System::Int32 mode)
		{
			return ((::UnityEngine::Vector4(*)(::UnityEngine::Color, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_EMITTERDATA1_OFFSET))(color, smoke, temperature, fuel, inherit, mode);
		}

		::System::Void AddAnalytic(::NapFire::NapFireManipulatorPacker_Kind kind, ::System::Int32 key, ::UnityEngine::Vector4 data0, ::UnityEngine::Vector4 data1, ::UnityEngine::Vector4 data2, ::UnityEngine::Vector3 position, ::UnityEngine::Quaternion rotation, ::UnityEngine::Vector3 scale, ::System::Int32 type, ::System::Boolean invert, ::System::Single surface, ::NapFire::NapFireDetector* detector, ::NapFire::NapFireBakedSdfCollider* bakedSource)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::NapFireManipulatorPacker_Kind, ::System::Int32, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::System::Int32, ::System::Boolean, ::System::Single, ::NapFire::NapFireDetector*, ::NapFire::NapFireBakedSdfCollider*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_ADDANALYTIC_OFFSET))(this, kind, key, data0, data1, data2, position, rotation, scale, type, invert, surface, detector, bakedSource);
		}

		static ::UnityEngine::Vector3 BBox(::System::Int32 type, ::UnityEngine::Vector3 scale)
		{
			return ((::UnityEngine::Vector3(*)(::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_BBOX_OFFSET))(type, scale);
		}

		static ::UnityEngine::Vector3 SafeScale(::UnityEngine::Vector3 value)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_SAFESCALE_OFFSET))(value);
		}

		static ::System::Void Range(::System::Collections::Generic::Dictionary_2<::System::Object*, ::UnityEngine::Vector2Int>* ranges, ::NapFire::NapFireManipulatorPacker_Kind kind, ::System::Int32 count, ::System::Int32& begin, ::System::Int32& end)
		{
			return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::Object*, ::UnityEngine::Vector2Int>*, ::NapFire::NapFireManipulatorPacker_Kind, ::System::Int32, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_RANGE_OFFSET))(ranges, kind, count, begin, end);
		}

		static ::System::Void WriteVector(::Il2CppArray<::System::UInt32>* words, ::System::Int32 at, ::UnityEngine::Vector4 value)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_WRITEVECTOR_OFFSET))(words, at, value);
		}

		static ::System::Void WriteVector3(::Il2CppArray<::System::UInt32>* words, ::System::Int32 at, ::UnityEngine::Vector3 value)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_WRITEVECTOR3_OFFSET))(words, at, value);
		}

		static ::System::Void WriteQuaternion(::Il2CppArray<::System::UInt32>* words, ::System::Int32 at, ::UnityEngine::Quaternion value)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_WRITEQUATERNION_OFFSET))(words, at, value);
		}

		static ::System::Void Positive(::System::Single value, ::System::String* name)
		{
			return ((::System::Void(*)(::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_POSITIVE_OFFSET))(value, name);
		}

		static ::System::Void Finite(::UnityEngine::Vector3 value, ::System::String* name)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_FINITE_OFFSET))(value, name);
		}

		static ::System::Void Finite_1(::UnityEngine::Vector4 value, ::System::String* name)
		{
			return ((::System::Void(*)(::UnityEngine::Vector4, ::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_FINITE_1_OFFSET))(value, name);
		}
	};
}
