#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBMPMMEBPND.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }

#define MOLEMOLE_CUSTOMPOLY_DOHEJHBHOAF_OFFSET UNITYSDK_OFFSET(0x1C1684D0)
#define MOLEMOLE_CUSTOMPOLY_EEEBIFABDPC_OFFSET UNITYSDK_OFFSET(0x1C168650)
#define MOLEMOLE_CUSTOMPOLY_EMBIOOABGND_OFFSET UNITYSDK_OFFSET(0x1C166850)
#define MOLEMOLE_CUSTOMPOLY_FGBNMKEMKFL_OFFSET UNITYSDK_OFFSET(0x1C169000)
#define MOLEMOLE_CUSTOMPOLY_FJGOGCACPJM_OFFSET UNITYSDK_OFFSET(0x1C1670E0)
#define MOLEMOLE_CUSTOMPOLY_GET_BOUNDSCENTER_OFFSET UNITYSDK_OFFSET(0x1C166350)
#define MOLEMOLE_CUSTOMPOLY_GET_CIRCUMSCRIBEDARC_OFFSET UNITYSDK_OFFSET(0x1C166390)
#define MOLEMOLE_CUSTOMPOLY_GET_WORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0x1C166370)
#define MOLEMOLE_CUSTOMPOLY_GLHCPHGGBNF_OFFSET UNITYSDK_OFFSET(0x1C1671D0)
#define MOLEMOLE_CUSTOMPOLY_IOAOJLADDGG_OFFSET UNITYSDK_OFFSET(0x1C169710)
#define MOLEMOLE_CUSTOMPOLY_JALJIACBDOB_OFFSET UNITYSDK_OFFSET(0x1C1680C0)
#define MOLEMOLE_CUSTOMPOLY_JMKGABOEDHE_OFFSET UNITYSDK_OFFSET(0x1C16B290)
#define MOLEMOLE_CUSTOMPOLY_KAOFPACLFLE_OFFSET UNITYSDK_OFFSET(0x1C167CC0)
#define MOLEMOLE_CUSTOMPOLY_KBIHPMKFLOC_OFFSET UNITYSDK_OFFSET(0x1C167BC0)
#define MOLEMOLE_CUSTOMPOLY_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1C167D00)
#define MOLEMOLE_CUSTOMPOLY_LBEHIPHBOEF_OFFSET UNITYSDK_OFFSET(0x1C1664D0)
#define MOLEMOLE_CUSTOMPOLY_LHBFLFFDIEC_OFFSET UNITYSDK_OFFSET(0x1C169490)
#define MOLEMOLE_CUSTOMPOLY_MBLPIMGDIAD_OFFSET UNITYSDK_OFFSET(0x1C1687C0)
#define MOLEMOLE_CUSTOMPOLY_MGFGNKBIPLD_OFFSET UNITYSDK_OFFSET(0x1C166DA0)
#define MOLEMOLE_CUSTOMPOLY_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1C16B190)
#define MOLEMOLE_CUSTOMPOLY_MPMBNBMKIJO_OFFSET UNITYSDK_OFFSET(0x1C168770)
#define MOLEMOLE_CUSTOMPOLY_NDDEGIOEKIN_OFFSET UNITYSDK_OFFSET(0x1C167A90)
#define MOLEMOLE_CUSTOMPOLY_NKOLILHBGMA_OFFSET UNITYSDK_OFFSET(0x1C167450)
#define MOLEMOLE_CUSTOMPOLY_OMEDHGDILNL_OFFSET UNITYSDK_OFFSET(0x1C166FA0)
#define MOLEMOLE_CUSTOMPOLY_PAEEJCHPCFA_OFFSET UNITYSDK_OFFSET(0x1C166BC0)
#define MOLEMOLE_CUSTOMPOLY_PCGHIKDCAIJ_OFFSET UNITYSDK_OFFSET(0x1C168440)
#define MOLEMOLE_CUSTOMPOLY_PPCCFLHGIDN_OFFSET UNITYSDK_OFFSET(0x1C168010)
#define MOLEMOLE_CUSTOMPOLY__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1663A0)

namespace MoleMole
{
	inline static constexpr unsigned int CustomPoly_TypeDefinitionIndex = 60465;

	class CustomPoly : public ::System::Object
	{
	public:
		// static const ::System::Single HullPointRadius; // 0x0
		// static const ::System::Single IntersectionPointRadius; // 0x0
		// static const ::System::Single DirectionArrowLength; // 0x0
		// static const ::System::Single CapsuleCapRadiusRatio; // 0x0
		// static const ::System::Single CapsuleMidRadiusRatio; // 0x0
		// static const ::System::Single CapsuleBodyRingBudget; // 0x0
		// static const ::System::Single CapsuleMidRingBudget; // 0x0
		// static const ::System::Int32 CapsuleMinRingVertex = 0x4; // 0x0
		// static const ::System::Int32 MaxProjectionVertex = 0x80; // 0x0
		// static const ::System::Int32 MaxIntersectionPoint = 0x80; // 0x0
		// static const ::System::Single NotchEdgeTolerance; // 0x0
		::System::Boolean showHullPoint; // 0x10
		::System::Boolean showHullLine; // 0x11
		::System::Byte _padding0[0x2];
		::JBMPMMEBPND polyType; // 0x14
		::System::UInt32 GUID; // 0x18
		::UnityEngine::Matrix4x4 LastTransform; // 0x1C
		::UnityEngine::Vector3 LastCenter; // 0x5C
		::UnityEngine::Quaternion LastRot; // 0x68
		::UnityEngine::Vector3 position; // 0x78
		::UnityEngine::Vector3 euler; // 0x84
		::UnityEngine::Vector3 scale; // 0x90
		::UnityEngine::Vector3 center; // 0x9C
		::System::Single radius; // 0xA8
		::System::Single height; // 0xAC
		::System::Single length; // 0xB0
		::System::Single angle; // 0xB4
		::System::Int32 sampleCount; // 0xB8
		::System::Boolean isEnable; // 0xBC
		::System::Byte _padding1[0x3];
		::UnityEngine::Collider* oriCollider; // 0xC0
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* _localVertices; // 0xC8
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* _worldVertices; // 0xD0
		::UnityEngine::Bounds _worldBounds; // 0xD8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_BoundsCenter()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_GET_BOUNDSCENTER_OFFSET))(this);
		}

		::UnityEngine::Bounds get_WorldBounds()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_GET_WORLDBOUNDS_OFFSET))(this);
		}

		::System::Boolean get_CircumscribedArc()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_GET_CIRCUMSCRIBEDARC_OFFSET))(this);
		}

		::System::Void LBEHIPHBOEF(::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> BJBJMDCIKPI, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> IIODLIBKNFN, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> JMKOFHNJFHG, ::System::Int32& MHCKNGPEACB, ::System::Int32& MAJAPMPGKKL, ::System::Int32& BCHJGCLKMFM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::System::Int32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_LBEHIPHBOEF_OFFSET))(this, BJBJMDCIKPI, IIODLIBKNFN, JMKOFHNJFHG, MHCKNGPEACB, MAJAPMPGKKL, BCHJGCLKMFM);
		}

		static ::UnityEngine::Vector3 EMBIOOABGND(::System::ReadOnlySpan_1_F48FB86071006F3E<::UnityEngine::Vector2> MNOIFJGABHG, ::System::Int32 KAIMCMDCKCC, ::System::ReadOnlySpan_1_F48FB86071006F3E<::UnityEngine::Vector2> IOPLMOPFKBI, ::System::Int32 KPCOHIJAEDD, ::System::ReadOnlySpan_1_F48FB86071006F3E<::UnityEngine::Vector2> CEMMEJPDBHO, ::System::Int32 KBECPOIJGEF)
		{
			return ((::UnityEngine::Vector3(*)(::System::ReadOnlySpan_1_F48FB86071006F3E<::UnityEngine::Vector2>, ::System::Int32, ::System::ReadOnlySpan_1_F48FB86071006F3E<::UnityEngine::Vector2>, ::System::Int32, ::System::ReadOnlySpan_1_F48FB86071006F3E<::UnityEngine::Vector2>, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_EMBIOOABGND_OFFSET))(MNOIFJGABHG, KAIMCMDCKCC, IOPLMOPFKBI, KPCOHIJAEDD, CEMMEJPDBHO, KBECPOIJGEF);
		}

		::System::Void PAEEJCHPCFA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_PAEEJCHPCFA_OFFSET))(this);
		}

		::System::Void MGFGNKBIPLD(::System::Int32& DIIEJBBFLEM, ::System::Int32& HIIOEOKCHDE, ::System::Int32& GBBPFCMAFAJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_MGFGNKBIPLD_OFFSET))(this, DIIEJBBFLEM, HIIOEOKCHDE, GBBPFCMAFAJ);
		}

		static ::System::Void FJGOGCACPJM(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* JLKJKFJNEFP, ::UnityEngine::Bounds& MIJLKKJLKDH)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_FJGOGCACPJM_OFFSET))(JLKJKFJNEFP, MIJLKKJLKDH);
		}

		::System::Void GLHCPHGGBNF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_GLHCPHGGBNF_OFFSET))(this);
		}

		::System::Void OMEDHGDILNL(::System::Int32 GFFMHPMPOKP, ::System::Single CJEBDFMEOEM, ::System::Single NOIBMFMJHLC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_OMEDHGDILNL_OFFSET))(this, GFFMHPMPOKP, CJEBDFMEOEM, NOIBMFMJHLC);
		}

		static ::System::Boolean NKOLILHBGMA(::MoleMole::CustomPoly* PCFDCCAFEGO, ::MoleMole::CustomPoly* MDIDIAOPKEI)
		{
			return ((::System::Boolean(*)(::MoleMole::CustomPoly*, ::MoleMole::CustomPoly*))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_NKOLILHBGMA_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}

		::System::Void KBIHPMKFLOC(::UnityEngine::Vector3 MLAAAOBNKMK, ::System::Single& EFFKPFKHLOO, ::System::Single& NNOHHBJEBKK)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_KBIHPMKFLOC_OFFSET))(this, MLAAAOBNKMK, EFFKPFKHLOO, NNOHHBJEBKK);
		}

		::System::Void KAOFPACLFLE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_KAOFPACLFLE_OFFSET))(this);
		}

		::System::Void KBMCCJFGBFI(::JBMPMMEBPND FMFNCMCILOL, ::UnityEngine::Vector3 LIAKPCCGNHN, ::UnityEngine::Vector3 MGGDCJKMBEP, ::UnityEngine::Vector3 AONNLBOJDED, ::System::Single EHFMEBFEKIL, ::System::Single OIHIBNMFEMG, ::System::Single KMNMBHBFMAD, ::System::Single PCFDCCAFEGO, ::System::Int32 MKNHOOEHMHI, ::System::Boolean GBKFBFNDLCL, ::UnityEngine::Collider* ECPAKIFJBGP, ::MoleMole::EntityHandle GKLLGGAELNG)
		{
			return ((::System::Void(*)(::PVOID, ::JBMPMMEBPND, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Boolean, ::UnityEngine::Collider*, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_KBMCCJFGBFI_OFFSET))(this, FMFNCMCILOL, LIAKPCCGNHN, MGGDCJKMBEP, AONNLBOJDED, EHFMEBFEKIL, OIHIBNMFEMG, KMNMBHBFMAD, PCFDCCAFEGO, MKNHOOEHMHI, GBKFBFNDLCL, ECPAKIFJBGP, GKLLGGAELNG);
		}

		static ::System::Boolean NDDEGIOEKIN(::MoleMole::CustomPoly* PCFDCCAFEGO, ::MoleMole::CustomPoly* MDIDIAOPKEI, ::UnityEngine::Vector3 MLAAAOBNKMK)
		{
			return ((::System::Boolean(*)(::MoleMole::CustomPoly*, ::MoleMole::CustomPoly*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_NDDEGIOEKIN_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, MLAAAOBNKMK);
		}

		::System::Void PCGHIKDCAIJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_PCGHIKDCAIJ_OFFSET))(this);
		}

		::System::Void DOHEJHBHOAF(::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> BJBJMDCIKPI, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> IIODLIBKNFN, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> JMKOFHNJFHG, ::System::Int32& MHCKNGPEACB, ::System::Int32& MAJAPMPGKKL, ::System::Int32& BCHJGCLKMFM, ::System::Boolean& LHGBBDJACCL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::System::Boolean&))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_DOHEJHBHOAF_OFFSET))(this, BJBJMDCIKPI, IIODLIBKNFN, JMKOFHNJFHG, MHCKNGPEACB, MAJAPMPGKKL, BCHJGCLKMFM, LHGBBDJACCL);
		}

		static ::System::Void MPMBNBMKIJO(::MoleMole::CustomPoly* ICAHGNPGLMA, ::MoleMole::CustomPoly* KDGLIEKCDJB)
		{
			return ((::System::Void(*)(::MoleMole::CustomPoly*, ::MoleMole::CustomPoly*))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_MPMBNBMKIJO_OFFSET))(ICAHGNPGLMA, KDGLIEKCDJB);
		}

		static ::System::Boolean MBLPIMGDIAD(::MoleMole::CustomPoly* ICAHGNPGLMA, ::System::Boolean DKFLODECNNI, ::System::ReadOnlySpan_1_F48FB86071006F3E<::UnityEngine::Vector2> BGADJDPAGCC, ::System::Int32 FMPCHONOEFP, ::System::ReadOnlySpan_1_F48FB86071006F3E<::UnityEngine::Vector2> LLJAHBDDPPH, ::System::Int32 PJCFCPLIPIP, ::System::ReadOnlySpan_1_F48FB86071006F3E<::UnityEngine::Vector2> MDPMNALCHKC, ::System::Int32 FBHMAFBOFOG, ::MoleMole::CustomPoly* KDGLIEKCDJB, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> JDHDJJMFKFM, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> IIACPLABOGE, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> MGCPDIMIFKD, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> HEPDDHCFABO, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> EECDCJNCLDG, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> IJEINMGCKIJ, ::System::Int32& MHCKNGPEACB, ::System::Int32& MAJAPMPGKKL, ::System::Int32& BCHJGCLKMFM, ::UnityEngine::Vector3& MIPNCKPOBMC, ::UnityEngine::Vector3& DLKFGBDLMKG)
		{
			return ((::System::Boolean(*)(::MoleMole::CustomPoly*, ::System::Boolean, ::System::ReadOnlySpan_1_F48FB86071006F3E<::UnityEngine::Vector2>, ::System::Int32, ::System::ReadOnlySpan_1_F48FB86071006F3E<::UnityEngine::Vector2>, ::System::Int32, ::System::ReadOnlySpan_1_F48FB86071006F3E<::UnityEngine::Vector2>, ::System::Int32, ::MoleMole::CustomPoly*, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_MBLPIMGDIAD_OFFSET))(ICAHGNPGLMA, DKFLODECNNI, BGADJDPAGCC, FMPCHONOEFP, LLJAHBDDPPH, PJCFCPLIPIP, MDPMNALCHKC, FBHMAFBOFOG, KDGLIEKCDJB, JDHDJJMFKFM, IIACPLABOGE, MGCPDIMIFKD, HEPDDHCFABO, EECDCJNCLDG, IJEINMGCKIJ, MHCKNGPEACB, MAJAPMPGKKL, BCHJGCLKMFM, MIPNCKPOBMC, DLKFGBDLMKG);
		}

		::System::Boolean EEEBIFABDPC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_EEEBIFABDPC_OFFSET))(this);
		}

		::System::Void FGBNMKEMKFL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_FGBNMKEMKFL_OFFSET))(this);
		}

		static ::System::Boolean LHBFLFFDIEC(::System::ReadOnlySpan_1_F48FB86071006F3E<::UnityEngine::Vector2> PCHMIDIIEPM, ::System::Int32 GFFMHPMPOKP, ::UnityEngine::Vector2 PMNHKMJILAA, ::UnityEngine::Vector2 JDIHKGFMCON, ::System::Single JCFCANEMNDF, ::System::Single CCGLBEFFADG)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1_F48FB86071006F3E<::UnityEngine::Vector2>, ::System::Int32, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_LHBFLFFDIEC_OFFSET))(PCHMIDIIEPM, GFFMHPMPOKP, PMNHKMJILAA, JDIHKGFMCON, JCFCANEMNDF, CCGLBEFFADG);
		}

		::System::Void JALJIACBDOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_JALJIACBDOB_OFFSET))(this);
		}

		::System::Void PPCCFLHGIDN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_PPCCFLHGIDN_OFFSET))(this);
		}

		static ::System::Boolean IOAOJLADDGG(::MoleMole::CustomPoly* ICAHGNPGLMA, ::MoleMole::CustomPoly* KDGLIEKCDJB, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector3> FJFJACPBILH, ::System::Int32& IBCBCCNCNOK, ::UnityEngine::Vector3& DLKFGBDLMKG, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> PGDKOPFKICD, ::System::Int32& DBMGDDOJMLF)
		{
			return ((::System::Boolean(*)(::MoleMole::CustomPoly*, ::MoleMole::CustomPoly*, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector3>, ::System::Int32&, ::UnityEngine::Vector3&, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_IOAOJLADDGG_OFFSET))(ICAHGNPGLMA, KDGLIEKCDJB, FJFJACPBILH, IBCBCCNCNOK, DLKFGBDLMKG, PGDKOPFKICD, DBMGDDOJMLF);
		}

		::System::Void MJPNJNDNLIE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_MJPNJNDNLIE_OFFSET))(this);
		}

		static ::System::Boolean JMKGABOEDHE(::MoleMole::CustomPoly* ICAHGNPGLMA, ::System::Boolean DKFLODECNNI, ::System::ReadOnlySpan_1_F48FB86071006F3E<::UnityEngine::Vector2> BGADJDPAGCC, ::System::Int32 FMPCHONOEFP, ::System::ReadOnlySpan_1_F48FB86071006F3E<::UnityEngine::Vector2> LLJAHBDDPPH, ::System::Int32 PJCFCPLIPIP, ::System::ReadOnlySpan_1_F48FB86071006F3E<::UnityEngine::Vector2> MDPMNALCHKC, ::System::Int32 FBHMAFBOFOG, ::MoleMole::CustomPoly* KDGLIEKCDJB, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> JDHDJJMFKFM, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> IIACPLABOGE, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> MGCPDIMIFKD)
		{
			return ((::System::Boolean(*)(::MoleMole::CustomPoly*, ::System::Boolean, ::System::ReadOnlySpan_1_F48FB86071006F3E<::UnityEngine::Vector2>, ::System::Int32, ::System::ReadOnlySpan_1_F48FB86071006F3E<::UnityEngine::Vector2>, ::System::Int32, ::System::ReadOnlySpan_1_F48FB86071006F3E<::UnityEngine::Vector2>, ::System::Int32, ::MoleMole::CustomPoly*, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPOLY_JMKGABOEDHE_OFFSET))(ICAHGNPGLMA, DKFLODECNNI, BGADJDPAGCC, FMPCHONOEFP, LLJAHBDDPPH, PJCFCPLIPIP, MDPMNALCHKC, FBHMAFBOFOG, KDGLIEKCDJB, JDHDJJMFKFM, IIACPLABOGE, MGCPDIMIFKD);
		}
	};
}
