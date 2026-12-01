#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/DefaultConstruct.h"
#include "unitysdk/Foundation/FixedArray8_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Foundation/Geometry/Circle2D.h"
#include "unitysdk/Foundation/Unreal/Unsafe/Interval.h"
#include "unitysdk/PipelineCamera/FinalCameraData.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define LLFKCEJOIDA_ABHPJOCEGPP_OFFSET UNITYSDK_OFFSET(0x7FEC90)
#define LLFKCEJOIDA_ANNMMHBGEED_OFFSET UNITYSDK_OFFSET(0x7FEC80)
#define LLFKCEJOIDA_BFPDJHMCJGJ_OFFSET UNITYSDK_OFFSET(0x7FEC00)
#define LLFKCEJOIDA_BMEKBOMNBKC_OFFSET UNITYSDK_OFFSET(0x1655EAA0)
#define LLFKCEJOIDA_DAHKNANELPM_OFFSET UNITYSDK_OFFSET(0x7FEE40)
#define LLFKCEJOIDA_DFNJCPOKFCK_OFFSET UNITYSDK_OFFSET(0x1655EDC0)
#define LLFKCEJOIDA_EDEAMOPGNCA_OFFSET UNITYSDK_OFFSET(0x7FF100)
#define LLFKCEJOIDA_EHBGNJGKKGM_OFFSET UNITYSDK_OFFSET(0x7FF430)
#define LLFKCEJOIDA_FOKPLOOEDMP_OFFSET UNITYSDK_OFFSET(0x7FEC10)
#define LLFKCEJOIDA_GENMDBFCAMO_OFFSET UNITYSDK_OFFSET(0x7FF1D0)
#define LLFKCEJOIDA_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1655BF40)
#define LLFKCEJOIDA_HJGLALADBDG_1_OFFSET UNITYSDK_OFFSET(0x7FF4C0)
#define LLFKCEJOIDA_HJGLALADBDG_OFFSET UNITYSDK_OFFSET(0x7FF140)
#define LLFKCEJOIDA_IIBILIIICGA_OFFSET UNITYSDK_OFFSET(0x7FF1C0)
#define LLFKCEJOIDA_LCDOMCGGJIF_OFFSET UNITYSDK_OFFSET(0x7FF420)
#define LLFKCEJOIDA_LGFHHFJJEHN_OFFSET UNITYSDK_OFFSET(0x7FEE20)
#define LLFKCEJOIDA_MHDABMGEFNM_OFFSET UNITYSDK_OFFSET(0x7FF480)
#define LLFKCEJOIDA_MLFCPOELKLJ_OFFSET UNITYSDK_OFFSET(0x7FECB0)
#define LLFKCEJOIDA_OGKFFIECECM_OFFSET UNITYSDK_OFFSET(0x7FEE10)
#define LLFKCEJOIDA_OJHIHCCMMPK_OFFSET UNITYSDK_OFFSET(0x7FF200)
#define LLFKCEJOIDA_PAJLJPDJGHL_OFFSET UNITYSDK_OFFSET(0x7FF440)
#define LLFKCEJOIDA_PCALBHHPNBM_OFFSET UNITYSDK_OFFSET(0x7FECF0)
#define LLFKCEJOIDA_PFOMOFFOCML_OFFSET UNITYSDK_OFFSET(0x7FEC60)
#define LLFKCEJOIDA__CTOR_OFFSET UNITYSDK_OFFSET(0x7FEB80)

inline static constexpr unsigned int LLFKCEJOIDA_TypeDefinitionIndex = 43020;

struct alignas(8) LLFKCEJOIDA
{
	::Foundation::FixedArray8_1<::UnityEngine::Vector3> KHKFAJBIGOJ; // 0x10
	::System::Byte _padding0[0x58];
	::System::Single GIIDHKBDBAP; // 0x70
	::System::Single PEMONIHEEOP; // 0x74
	::System::Int32 PCFMCAGLKMD; // 0x78
	::System::Int32 LKLGMOLIDOO; // 0x7C
	::System::Int32 OLNHNJHBJMF; // 0x80
	::System::Int32 KFCIFJMJJAI; // 0x84
	::System::Single IMAIJLEMFCJ; // 0x88
	::System::Int32 MEHFICGMFDN; // 0x8C
	::System::UInt32 NKPHNKFMBDN; // 0x90
	::System::Single OBLHEADFBOK; // 0x94
	::System::Single HHNDOKKFKNJ; // 0x98
	::System::Single HLEHIGCAPIN; // 0x9C
	::System::Int32 BIEPNBFECAG; // 0xA0
	::System::Single AHKDMINOJCF; // 0xA4
	::System::Single MDLIJIPHEEE; // 0xA8
	::System::Single KHLELPEPDBH; // 0xAC

	::System::Void _ctor(::Foundation::DefaultConstruct OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::DefaultConstruct))((::PBYTE)hIl2Cpp + LLFKCEJOIDA__CTOR_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Single BFPDJHMCJGJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LLFKCEJOIDA_BFPDJHMCJGJ_OFFSET))(this);
	}

	/*
	static ::LLFKCEJOIDA GNKOMIEMKDG()
	{
		return ((::LLFKCEJOIDA(*)())((::PBYTE)hIl2Cpp + LLFKCEJOIDA_GNKOMIEMKDG_OFFSET))();
	}
	*/

	::System::Void FOKPLOOEDMP(::System::Int32 KEMIELPHNOD, ::System::Int32 OABDIPKGGOA, ::System::Int32 KFINLBGAOMJ, ::System::Int32 ECDAJPEEGGL, ::System::Int32 MCNEKGJFPEL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LLFKCEJOIDA_FOKPLOOEDMP_OFFSET))(this, KEMIELPHNOD, OABDIPKGGOA, KFINLBGAOMJ, ECDAJPEEGGL, MCNEKGJFPEL);
	}

	::PipelineCamera::FinalCameraData PFOMOFFOCML()
	{
		return ((::PipelineCamera::FinalCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + LLFKCEJOIDA_PFOMOFFOCML_OFFSET))(this);
	}

	::System::Single ANNMMHBGEED(::System::Single NIMFMLEBGJM)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LLFKCEJOIDA_ANNMMHBGEED_OFFSET))(this, NIMFMLEBGJM);
	}

	::System::Void ABHPJOCEGPP(::System::Single ELJJFELPFFP, ::System::Single PPEKBDMLKIB, ::System::Single JCEAPALKKCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LLFKCEJOIDA_ABHPJOCEGPP_OFFSET))(this, ELJJFELPFFP, PPEKBDMLKIB, JCEAPALKKCF);
	}

	::System::Single MLFCPOELKLJ(::System::ReadOnlySpan_1_F48FB86071006F3E<::Foundation::Unreal::Unsafe::Interval> NLANGAJNHDM, ::System::Span_1_9011FAD97750D224<::System::Single> JJNNLFOMDKP, ::System::Int32& HMKONCAGGHH)
	{
		return ((::System::Single(*)(::PVOID, ::System::ReadOnlySpan_1_F48FB86071006F3E<::Foundation::Unreal::Unsafe::Interval>, ::System::Span_1_9011FAD97750D224<::System::Single>, ::System::Int32&))((::PBYTE)hIl2Cpp + LLFKCEJOIDA_MLFCPOELKLJ_OFFSET))(this, NLANGAJNHDM, JJNNLFOMDKP, HMKONCAGGHH);
	}

	::System::Void PCALBHHPNBM(::UnityEngine::Vector3 ALMCKCHJPOP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LLFKCEJOIDA_PCALBHHPNBM_OFFSET))(this, ALMCKCHJPOP);
	}

	::System::Void OGKFFIECECM(::System::Single APEHEPFBIBB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LLFKCEJOIDA_OGKFFIECECM_OFFSET))(this, APEHEPFBIBB);
	}

	::PipelineCamera::FinalCameraData LGFHHFJJEHN()
	{
		return ((::PipelineCamera::FinalCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + LLFKCEJOIDA_LGFHHFJJEHN_OFFSET))(this);
	}

	::System::Single DAHKNANELPM(::System::Single NIMFMLEBGJM, ::System::ReadOnlySpan_1_F48FB86071006F3E<::Foundation::Unreal::Unsafe::Interval> NLANGAJNHDM, ::System::Span_1_9011FAD97750D224<::System::Single> EBKGGGDEHMD)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::ReadOnlySpan_1_F48FB86071006F3E<::Foundation::Unreal::Unsafe::Interval>, ::System::Span_1_9011FAD97750D224<::System::Single>))((::PBYTE)hIl2Cpp + LLFKCEJOIDA_DAHKNANELPM_OFFSET))(this, NIMFMLEBGJM, NLANGAJNHDM, EBKGGGDEHMD);
	}

	::Foundation::Geometry::Circle2D EDEAMOPGNCA(::System::ReadOnlySpan_1_F48FB86071006F3E<::UnityEngine::Vector2> JLKJKFJNEFP)
	{
		return ((::Foundation::Geometry::Circle2D(*)(::PVOID, ::System::ReadOnlySpan_1_F48FB86071006F3E<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + LLFKCEJOIDA_EDEAMOPGNCA_OFFSET))(this, JLKJKFJNEFP);
	}

	::System::Span_1_9011FAD97750D224<::Foundation::Unreal::Unsafe::Interval> HJGLALADBDG(::System::ReadOnlySpan_1_F48FB86071006F3E<::UnityEngine::Vector2> JOMFADIEDAC, ::System::Single NIMFMLEBGJM, ::Foundation::Geometry::Circle2D OLHCNJGEOGP, ::System::Span_1_9011FAD97750D224<::Foundation::Unreal::Unsafe::Interval> EBKGGGDEHMD)
	{
		return ((::System::Span_1_9011FAD97750D224<::Foundation::Unreal::Unsafe::Interval>(*)(::PVOID, ::System::ReadOnlySpan_1_F48FB86071006F3E<::UnityEngine::Vector2>, ::System::Single, ::Foundation::Geometry::Circle2D, ::System::Span_1_9011FAD97750D224<::Foundation::Unreal::Unsafe::Interval>))((::PBYTE)hIl2Cpp + LLFKCEJOIDA_HJGLALADBDG_OFFSET))(this, JOMFADIEDAC, NIMFMLEBGJM, OLHCNJGEOGP, EBKGGGDEHMD);
	}

	static ::System::Void BMEKBOMNBKC(::System::Span_1_9011FAD97750D224<::Foundation::Unreal::Unsafe::Interval> NLANGAJNHDM)
	{
		return ((::System::Void(*)(::System::Span_1_9011FAD97750D224<::Foundation::Unreal::Unsafe::Interval>))((::PBYTE)hIl2Cpp + LLFKCEJOIDA_BMEKBOMNBKC_OFFSET))(NLANGAJNHDM);
	}

	::System::Void IIBILIIICGA(::System::Single OCFDDNPHFKB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LLFKCEJOIDA_IIBILIIICGA_OFFSET))(this, OCFDDNPHFKB);
	}

	::System::Void GENMDBFCAMO(::System::Single NBLMFJGGNOO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LLFKCEJOIDA_GENMDBFCAMO_OFFSET))(this, NBLMFJGGNOO);
	}

	::System::Single OJHIHCCMMPK(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Single> JNJHBPELKEP)
	{
		return ((::System::Single(*)(::PVOID, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Single>))((::PBYTE)hIl2Cpp + LLFKCEJOIDA_OJHIHCCMMPK_OFFSET))(this, JNJHBPELKEP);
	}

	::System::Void LCDOMCGGJIF(::System::Single GAIBLICHEMB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LLFKCEJOIDA_LCDOMCGGJIF_OFFSET))(this, GAIBLICHEMB);
	}

	static ::UnityEngine::Vector2 DFNJCPOKFCK(::Foundation::Geometry::Circle2D OLHCNJGEOGP, ::System::Single NIMFMLEBGJM)
	{
		return ((::UnityEngine::Vector2(*)(::Foundation::Geometry::Circle2D, ::System::Single))((::PBYTE)hIl2Cpp + LLFKCEJOIDA_DFNJCPOKFCK_OFFSET))(OLHCNJGEOGP, NIMFMLEBGJM);
	}

	::System::Single EHBGNJGKKGM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LLFKCEJOIDA_EHBGNJGKKGM_OFFSET))(this);
	}

	::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> PAJLJPDJGHL(::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> EBKGGGDEHMD)
	{
		return ((::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>(*)(::PVOID, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + LLFKCEJOIDA_PAJLJPDJGHL_OFFSET))(this, EBKGGGDEHMD);
	}

	::System::Void MHDABMGEFNM(::System::Single IBANMEALKIM, ::System::Single PIJEJBAIPAO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LLFKCEJOIDA_MHDABMGEFNM_OFFSET))(this, IBANMEALKIM, PIJEJBAIPAO);
	}

	::Foundation::Unreal::Unsafe::Interval HJGLALADBDG_1(::UnityEngine::Vector2 KDGLIEKCDJB, ::UnityEngine::Vector2 LPCGOFLANME, ::System::Single DCFHIGFJFHJ)
	{
		return ((::Foundation::Unreal::Unsafe::Interval(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + LLFKCEJOIDA_HJGLALADBDG_1_OFFSET))(this, KDGLIEKCDJB, LPCGOFLANME, DCFHIGFJFHJ);
	}
};
