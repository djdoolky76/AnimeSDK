#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FTransform.h"
#include "unitysdk/Foundation/Clamped_1.h"
#include "unitysdk/Foundation/Variable_1.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define KEFBGFBHINN_AEDHNGLLEFE_OFFSET UNITYSDK_OFFSET(0x7E8AB0)
#define KEFBGFBHINN_EPNLHMOHNOM_OFFSET UNITYSDK_OFFSET(0x7E8B10)
#define KEFBGFBHINN_FOKPLOOEDMP_OFFSET UNITYSDK_OFFSET(0x7E8AF0)
#define KEFBGFBHINN_GABNIEFEHNH_OFFSET UNITYSDK_OFFSET(0x7E8AE0)
#define KEFBGFBHINN_GENMDBFCAMO_OFFSET UNITYSDK_OFFSET(0x7E8B00)
#define KEFBGFBHINN_GET_FIELDOFVIEW_OFFSET UNITYSDK_OFFSET(0x7E8AA0)
#define KEFBGFBHINN_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x7E89D0)
#define KEFBGFBHINN_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x7E8A80)
#define KEFBGFBHINN_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15B49860)
#define KEFBGFBHINN_MDPIJAPAGCD_OFFSET UNITYSDK_OFFSET(0x757620)
#define KEFBGFBHINN_NALBEEIGPBB_OFFSET UNITYSDK_OFFSET(0x7E8AC0)
#define KEFBGFBHINN_OGKFFIECECM_OFFSET UNITYSDK_OFFSET(0x7E8AD0)
#define KEFBGFBHINN_POBGNHHDNCD_OFFSET UNITYSDK_OFFSET(0x757AB0)
#define KEFBGFBHINN__CTOR_OFFSET UNITYSDK_OFFSET(0x7E8900)

inline static constexpr unsigned int KEFBGFBHINN_TypeDefinitionIndex = 58329;

struct alignas(8) KEFBGFBHINN
{
	::Foundation::Variable_1<::Foundation::Unreal::FTransform> GHIMLGLEDBO; // 0x10
	::System::Byte _padding0[0x30];
	::Foundation::Clamped_1<::System::Single> KHLELPEPDBH; // 0x48
	::System::Byte _padding1[0x10];
	::Foundation::Clamped_1<::System::Single> NBNOHNKNDFI; // 0x60
	::System::Byte _padding2[0x10];
	::Foundation::Clamped_1<::System::Single> AHKDMINOJCF; // 0x78
	::System::Byte _padding3[0x10];
	::System::Nullable_1<::UnityEngine::Quaternion> INPPHNEJKOC; // 0x90
	::System::Byte _padding4[0xC];
	::System::Nullable_1<::UnityEngine::Vector3> GIGOLLGDCIH; // 0xA4
	::System::Byte _padding5[0x8];
	::System::Int32 KDONHKGAMKP; // 0xB4
	::System::Single PNGNFHBLIDH; // 0xB8

	::System::Void _ctor(::Foundation::Variable_1<::Foundation::Unreal::FTransform> EOENMCFOEOH, ::Foundation::Clamped_1<::System::Single> APEHEPFBIBB, ::Foundation::Clamped_1<::System::Single> NIMFMLEBGJM, ::Foundation::Clamped_1<::System::Single> NBLMFJGGNOO, ::System::Single OMLCNPHGMDJ)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Variable_1<::Foundation::Unreal::FTransform>, ::Foundation::Clamped_1<::System::Single>, ::Foundation::Clamped_1<::System::Single>, ::Foundation::Clamped_1<::System::Single>, ::System::Single))((::PBYTE)hIl2Cpp + KEFBGFBHINN__CTOR_OFFSET))(this, EOENMCFOEOH, APEHEPFBIBB, NIMFMLEBGJM, NBLMFJGGNOO, OMLCNPHGMDJ);
	}

	::UnityEngine::Vector3 get_Location()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + KEFBGFBHINN_GET_LOCATION_OFFSET))(this);
	}

	::UnityEngine::Quaternion get_Rotation()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + KEFBGFBHINN_GET_ROTATION_OFFSET))(this);
	}

	::System::Single get_FieldOfView()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KEFBGFBHINN_GET_FIELDOFVIEW_OFFSET))(this);
	}

	::System::Single AEDHNGLLEFE(::System::Single LEEJIFCJCAA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KEFBGFBHINN_AEDHNGLLEFE_OFFSET))(this, LEEJIFCJCAA);
	}

	::System::Void NALBEEIGPBB(::System::Int32 JAOJEDCCMND, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + KEFBGFBHINN_NALBEEIGPBB_OFFSET))(this, JAOJEDCCMND, JIFKLPMPILA);
	}

	::System::Single OGKFFIECECM(::System::Single APEHEPFBIBB)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KEFBGFBHINN_OGKFFIECECM_OFFSET))(this, APEHEPFBIBB);
	}

	::System::Single POBGNHHDNCD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KEFBGFBHINN_POBGNHHDNCD_OFFSET))(this);
	}

	::System::Single GABNIEFEHNH(::System::Single ODOPGJPHIMB)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KEFBGFBHINN_GABNIEFEHNH_OFFSET))(this, ODOPGJPHIMB);
	}

	/*
	static ::KEFBGFBHINN GNKOMIEMKDG(::Foundation::Variable_1<::Foundation::Unreal::FTransform> EOENMCFOEOH, ::System::Single IPGENMGHJEM, ::System::Single JONGAAPLKBG, ::System::Single KPHBKLOBIJJ, ::System::Single NAOOKMLBPGO, ::System::Single DDFOJGAHLIH, ::System::Single DJNBMBGIHDD, ::System::Single IJHNDAPDAEF, ::System::Single OMLCNPHGMDJ)
	{
		return ((::KEFBGFBHINN(*)(::Foundation::Variable_1<::Foundation::Unreal::FTransform>, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KEFBGFBHINN_GNKOMIEMKDG_OFFSET))(EOENMCFOEOH, IPGENMGHJEM, JONGAAPLKBG, KPHBKLOBIJJ, NAOOKMLBPGO, DDFOJGAHLIH, DJNBMBGIHDD, IJHNDAPDAEF, OMLCNPHGMDJ);
	}
	*/

	::System::Single MDPIJAPAGCD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KEFBGFBHINN_MDPIJAPAGCD_OFFSET))(this);
	}

	::System::Single FOKPLOOEDMP(::System::Single NIMFMLEBGJM)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KEFBGFBHINN_FOKPLOOEDMP_OFFSET))(this, NIMFMLEBGJM);
	}

	::System::Single GENMDBFCAMO(::System::Single NBLMFJGGNOO)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KEFBGFBHINN_GENMDBFCAMO_OFFSET))(this, NBLMFJGGNOO);
	}

	::System::Single EPNLHMOHNOM(::System::Single MOEBCBCFFCH)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KEFBGFBHINN_EPNLHMOHNOM_OFFSET))(this, MOEBCBCFFCH);
	}
};
