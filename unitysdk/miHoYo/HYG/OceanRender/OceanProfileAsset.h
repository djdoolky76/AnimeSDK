#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture3D; }

#define MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_A1A8CE2C250537DE_OFFSET UNITYSDK_OFFSET(0x8566B20)
#define MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_A4EE08D760E027B5_OFFSET UNITYSDK_OFFSET(0x8566D80)
#define MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_A69113DC15BBCB5D_OFFSET UNITYSDK_OFFSET(0x8566580)
#define MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_A9841667E9598A81_OFFSET UNITYSDK_OFFSET(0x85663C0)
#define MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_AEE214C880A94719_OFFSET UNITYSDK_OFFSET(0x8566850)
#define MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_EA250F816AE54288_1_OFFSET UNITYSDK_OFFSET(0x8566C60)
#define MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_EA250F816AE54288_OFFSET UNITYSDK_OFFSET(0x85665D0)
#define MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_EDDC5463B7B3A652_OFFSET UNITYSDK_OFFSET(0x8566800)
#define MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_EED7F854E1B01158_OFFSET UNITYSDK_OFFSET(0x85668B0)
#define MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_F043970129310F7A_OFFSET UNITYSDK_OFFSET(0x8566830)
#define MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_F1A167DC0CC3808A_OFFSET UNITYSDK_OFFSET(0x8566470)
#define MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_F35C58A6D53426C1_OFFSET UNITYSDK_OFFSET(0x85669B0)
#define MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_F41AB5C7E59CC23F_OFFSET UNITYSDK_OFFSET(0x8566D30)
#define MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_F6AAA401CEB1B2C0_OFFSET UNITYSDK_OFFSET(0x85663B0)
#define MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_F88BC25944D5ED6B_OFFSET UNITYSDK_OFFSET(0x8566910)
#define MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x85663D0)

namespace miHoYo::HYG::OceanRender
{
	inline static constexpr unsigned int OceanProfileAsset_TypeDefinitionIndex = 10;

	class OceanProfileAsset : public ::UnityEngine::ScriptableObject
	{
	public:
		// static const ::System::Int32 FE89FC705E18107E = 0x8; // 0x0
		// static const ::System::Int32 AED42D764D4D2786 = 0x2; // 0x0
		// static const ::System::Int32 AD87CB8965E89D42 = 0x800; // 0x0
		// static const ::System::Int32 EF916FE0B35F1912 = 0x4000; // 0x0
		// static const ::System::Int32 F59DB0917F8CD4A5 = 0xC; // 0x0
		// static const ::System::Int32 F3A3595175190CA8 = 0xC; // 0x0
		::UnityEngine::Material* oceanMaterial; // 0x18
		::System::Single oceanHeight; // 0x20
		::System::Single lodDistanceMult; // 0x24
		::System::Single lodBaseDistanceOffset; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::ComputeShader* computeShader; // 0x30
		::System::UInt32 lodLevels; // 0x38
		::System::Single meshPrecision; // 0x3C
		::System::Single maxSideSizeInWorld; // 0x40
		::UnityEngine::Vector3 textureCenterPosition; // 0x44
		::UnityEngine::Material* oceanDecalMaterial; // 0x50
		::UnityEngine::Mesh* realTimeInfoMesh; // 0x58
		::UnityEngine::Material* oceanInfoMaterial; // 0x60
		::System::Int32 realTimeInfoTexSize; // 0x68
		::System::Int32 realTimeInfoTexSizeInWorld; // 0x6C
		::Il2CppArray<::UnityEngine::Texture2D*>* nodeMapList; // 0x70
		::System::Single infoMapSizeInWorld; // 0x78
		::System::Byte _padding1[0x4];
		::UnityEngine::Texture2D* infoMap; // 0x80
		::UnityEngine::Vector2 heightMapRemap; // 0x88
		::System::Single shoreDistRemap; // 0x90
		::System::Byte _padding2[0x4];
		::UnityEngine::Texture3D* spectrumDisplacementTexture; // 0x98
		::UnityEngine::Texture3D* spectrumNormalTexture; // 0xA0
		::UnityEngine::Texture2D* shoreWaveProfileTexture; // 0xA8
		::UnityEngine::Vector2 spectrumRemapXY; // 0xB0
		::UnityEngine::Vector2 shoreRemapX; // 0xB8
		::UnityEngine::Vector2 shoreRemapZ; // 0xC0
		::UnityEngine::RenderTexture* AE00CB27F73D251A; // 0xC8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET__CTOR_OFFSET))(this);
		}

		::System::Single F6AAA401CEB1B2C0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_F6AAA401CEB1B2C0_OFFSET))(this);
		}

		::System::Single F1A167DC0CC3808A(::System::Int32 F5642B2EB9D460E2)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_F1A167DC0CC3808A_OFFSET))(this, F5642B2EB9D460E2);
		}

		::UnityEngine::Vector3 EA250F816AE54288(::UnityEngine::Vector2Int EE7F1FD48EEDDE38, ::System::Int32 F5642B2EB9D460E2)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector2Int, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_EA250F816AE54288_OFFSET))(this, EE7F1FD48EEDDE38, F5642B2EB9D460E2);
		}

		::System::Int32 EDDC5463B7B3A652()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_EDDC5463B7B3A652_OFFSET))(this);
		}

		::System::Int32 AEE214C880A94719()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_AEE214C880A94719_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* F88BC25944D5ED6B()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_F88BC25944D5ED6B_OFFSET))(this);
		}

		::System::Boolean F35C58A6D53426C1(::UnityEngine::Vector2 A8FB411F11232BC0, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector2 B3F9800B06D59172, ::UnityEngine::Vector2 FBD1605F3DF28947)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_F35C58A6D53426C1_OFFSET))(this, A8FB411F11232BC0, AD4685B9D31C01D3, B3F9800B06D59172, FBD1605F3DF28947);
		}

		::System::Single A69113DC15BBCB5D()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_A69113DC15BBCB5D_OFFSET))(this);
		}

		::UnityEngine::Vector2 A1A8CE2C250537DE(::UnityEngine::Vector2Int EE7F1FD48EEDDE38, ::System::Single AAF73EB6883235F3)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2Int, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_A1A8CE2C250537DE_OFFSET))(this, EE7F1FD48EEDDE38, AAF73EB6883235F3);
		}

		::System::Single A9841667E9598A81()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_A9841667E9598A81_OFFSET))(this);
		}

		::System::Int32 EED7F854E1B01158()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_EED7F854E1B01158_OFFSET))(this);
		}

		::UnityEngine::Vector3 EA250F816AE54288_1(::UnityEngine::Vector3Int E45736CFF876B8E0)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_EA250F816AE54288_1_OFFSET))(this, E45736CFF876B8E0);
		}

		::System::Single F043970129310F7A()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_F043970129310F7A_OFFSET))(this);
		}

		::System::Single F41AB5C7E59CC23F()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_F41AB5C7E59CC23F_OFFSET))(this);
		}

		::System::Single A4EE08D760E027B5(::System::Int32 F5642B2EB9D460E2, ::System::Single FD358CE667466C93)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_OCEANPROFILEASSET_A4EE08D760E027B5_OFFSET))(this, F5642B2EB9D460E2, FD358CE667466C93);
		}
	};
}
