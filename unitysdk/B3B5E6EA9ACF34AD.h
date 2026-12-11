#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/ExteriorWallFeature.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Material; }
namespace miHoYo::HYG::Tile { class ExteriorWallConfig; }
namespace miHoYo::HYG::Tile { class ExteriorWallContents; }

#define B3B5E6EA9ACF34AD_A2A07009606FEC3C_OFFSET UNITYSDK_OFFSET(0xCABC390)
#define B3B5E6EA9ACF34AD_A797602A6E6AD56B_OFFSET UNITYSDK_OFFSET(0xCABC9B0)
#define B3B5E6EA9ACF34AD_A8A13476D6C6D3A3_OFFSET UNITYSDK_OFFSET(0xCABCD10)
#define B3B5E6EA9ACF34AD_AE465CB1F568E118_OFFSET UNITYSDK_OFFSET(0xCABCBD0)
#define B3B5E6EA9ACF34AD_B49DC0D77B90BE55_OFFSET UNITYSDK_OFFSET(0xCABC8D0)
#define B3B5E6EA9ACF34AD_E7D8242FC6665A15_OFFSET UNITYSDK_OFFSET(0xCABD3E0)
#define B3B5E6EA9ACF34AD_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0xCABD1F0)
#define B3B5E6EA9ACF34AD_F053099C5DA3A251_OFFSET UNITYSDK_OFFSET(0xCABD490)
#define B3B5E6EA9ACF34AD_F103D77A92DFB56C_OFFSET UNITYSDK_OFFSET(0xCABC270)
#define B3B5E6EA9ACF34AD_F23DAEF69ACAEC3A_OFFSET UNITYSDK_OFFSET(0xCABD7E0)
#define B3B5E6EA9ACF34AD_F5BBF2CE26FF3722_OFFSET UNITYSDK_OFFSET(0xCABD6A0)
#define B3B5E6EA9ACF34AD_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xCABCF20)
#define B3B5E6EA9ACF34AD_FB30E461EF2C5077_OFFSET UNITYSDK_OFFSET(0xCABD6B0)
#define B3B5E6EA9ACF34AD__CTOR_OFFSET UNITYSDK_OFFSET(0xCABD1E0)

inline static constexpr unsigned int B3B5E6EA9ACF34AD_TypeDefinitionIndex = 1645;

class B3B5E6EA9ACF34AD : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::ExteriorWallFeature, ::miHoYo::HYG::Tile::ExteriorWallConfig*>* BF8DF959F1C32781; // 0x10
	::System::String* A647DED12DEDADCB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3B5E6EA9ACF34AD__CTOR_OFFSET))(this);
	}

	::System::Void F103D77A92DFB56C(::miHoYo::HYG::Tile::ExteriorWallConfig* B63843BE4E92A93F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::ExteriorWallConfig*))((::PBYTE)hIl2Cpp + B3B5E6EA9ACF34AD_F103D77A92DFB56C_OFFSET))(this, B63843BE4E92A93F);
	}

	::System::Void A2A07009606FEC3C(::miHoYo::HYG::Tile::ExteriorWallConfig* B63843BE4E92A93F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::ExteriorWallConfig*))((::PBYTE)hIl2Cpp + B3B5E6EA9ACF34AD_A2A07009606FEC3C_OFFSET))(this, B63843BE4E92A93F);
	}

	::System::Boolean A797602A6E6AD56B(::miHoYo::HYG::Tile::ExteriorWallFeature FB1035D2C0ED555C, ::System::Int32 F27BF6AC18F5833B, ::miHoYo::HYG::Tile::ExteriorWallContents*& ED79198FD2CF3F94)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::ExteriorWallFeature, ::System::Int32, ::miHoYo::HYG::Tile::ExteriorWallContents*&))((::PBYTE)hIl2Cpp + B3B5E6EA9ACF34AD_A797602A6E6AD56B_OFFSET))(this, FB1035D2C0ED555C, F27BF6AC18F5833B, ED79198FD2CF3F94);
	}

	::System::Boolean AE465CB1F568E118(::miHoYo::HYG::Tile::ExteriorWallFeature FB1035D2C0ED555C, ::miHoYo::HYG::Tile::ExteriorWallConfig*& AB86B43DFE29D347)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::ExteriorWallFeature, ::miHoYo::HYG::Tile::ExteriorWallConfig*&))((::PBYTE)hIl2Cpp + B3B5E6EA9ACF34AD_AE465CB1F568E118_OFFSET))(this, FB1035D2C0ED555C, AB86B43DFE29D347);
	}

	::System::Void A8A13476D6C6D3A3(::UnityEngine::Material* F4191CE07968336A, ::UnityEngine::Material* F057CEE851D2D769)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + B3B5E6EA9ACF34AD_A8A13476D6C6D3A3_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3B5E6EA9ACF34AD_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void EEC32A73BEA7FF1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3B5E6EA9ACF34AD_EEC32A73BEA7FF1C_OFFSET))(this);
	}

	::System::Void E7D8242FC6665A15(::System::String* A647DED12DEDADCB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B3B5E6EA9ACF34AD_E7D8242FC6665A15_OFFSET))(this, A647DED12DEDADCB);
	}

	::miHoYo::HYG::Tile::ExteriorWallContents* F053099C5DA3A251(::miHoYo::HYG::Tile::ExteriorWallFeature FB1035D2C0ED555C, ::System::Int32 F27BF6AC18F5833B)
	{
		return ((::miHoYo::HYG::Tile::ExteriorWallContents*(*)(::PVOID, ::miHoYo::HYG::Tile::ExteriorWallFeature, ::System::Int32))((::PBYTE)hIl2Cpp + B3B5E6EA9ACF34AD_F053099C5DA3A251_OFFSET))(this, FB1035D2C0ED555C, F27BF6AC18F5833B);
	}

	::System::String* F5BBF2CE26FF3722()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B3B5E6EA9ACF34AD_F5BBF2CE26FF3722_OFFSET))(this);
	}

	::System::Boolean B49DC0D77B90BE55(::miHoYo::HYG::Tile::ExteriorWallFeature FB1035D2C0ED555C)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::ExteriorWallFeature))((::PBYTE)hIl2Cpp + B3B5E6EA9ACF34AD_B49DC0D77B90BE55_OFFSET))(this, FB1035D2C0ED555C);
	}

	::miHoYo::HYG::Tile::ExteriorWallConfig* FB30E461EF2C5077(::miHoYo::HYG::Tile::ExteriorWallFeature FB1035D2C0ED555C)
	{
		return ((::miHoYo::HYG::Tile::ExteriorWallConfig*(*)(::PVOID, ::miHoYo::HYG::Tile::ExteriorWallFeature))((::PBYTE)hIl2Cpp + B3B5E6EA9ACF34AD_FB30E461EF2C5077_OFFSET))(this, FB1035D2C0ED555C);
	}

	::System::Void F23DAEF69ACAEC3A(::miHoYo::HYG::Tile::ExteriorWallFeature FB1035D2C0ED555C, ::miHoYo::HYG::Tile::ExteriorWallConfig* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::ExteriorWallFeature, ::miHoYo::HYG::Tile::ExteriorWallConfig*))((::PBYTE)hIl2Cpp + B3B5E6EA9ACF34AD_F23DAEF69ACAEC3A_OFFSET))(this, FB1035D2C0ED555C, F060E33C3417F783);
	}
};
