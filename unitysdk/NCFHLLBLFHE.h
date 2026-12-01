#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAHNLCMPBHM_2.h"
#include "unitysdk/HNEPANHKBOH.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/Geometry/Segment2D.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/NCFHLLBLFHE_MNMNNBLLOND.h"
#include "unitysdk/Octree/BoundingBox.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BLFCBCJDDBF;
class BNPDHEFKPGI;
class DLKGBDHDCGL;
class KAFFJGKMPJC;
class KKNPEGMJFCK;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define NCFHLLBLFHE_CEMGFGLAMNH_OFFSET UNITYSDK_OFFSET(0x14E94230)
#define NCFHLLBLFHE_DCHKDMHGEBA_OFFSET UNITYSDK_OFFSET(0x14E964C0)
#define NCFHLLBLFHE_DIMLOKCDNOO_OFFSET UNITYSDK_OFFSET(0x14E94AF0)
#define NCFHLLBLFHE_DKIEEEBLCPD_1_OFFSET UNITYSDK_OFFSET(0x14E96300)
#define NCFHLLBLFHE_DKIEEEBLCPD_OFFSET UNITYSDK_OFFSET(0x14E94A50)
#define NCFHLLBLFHE_EOBLAGCJDJD_OFFSET UNITYSDK_OFFSET(0x14E95530)
#define NCFHLLBLFHE_FEEHDIPPCIG_OFFSET UNITYSDK_OFFSET(0x14E93B90)
#define NCFHLLBLFHE_FJFLNGJKCJJ_OFFSET UNITYSDK_OFFSET(0x14E96650)
#define NCFHLLBLFHE_GLPBKJDDIOF_OFFSET UNITYSDK_OFFSET(0x14E939C0)
#define NCFHLLBLFHE_HLGFEJHEKGC_OFFSET UNITYSDK_OFFSET(0x14E96790)
#define NCFHLLBLFHE_IIGFAEKMGLE_OFFSET UNITYSDK_OFFSET(0x14E93F30)
#define NCFHLLBLFHE_JKLKHMIGLPN_1_OFFSET UNITYSDK_OFFSET(0x14E94000)
#define NCFHLLBLFHE_JKLKHMIGLPN_OFFSET UNITYSDK_OFFSET(0x14E93690)
#define NCFHLLBLFHE_LPDLODLPNEB_OFFSET UNITYSDK_OFFSET(0x14E95320)
#define NCFHLLBLFHE_MIOEAOFOECG_OFFSET UNITYSDK_OFFSET(0x14E957D0)
#define NCFHLLBLFHE_NOLMEKBIFGG_1_OFFSET UNITYSDK_OFFSET(0x14E963A0)
#define NCFHLLBLFHE_NOLMEKBIFGG_OFFSET UNITYSDK_OFFSET(0x14E956B0)
#define NCFHLLBLFHE_ODIPMJLFCLA_OFFSET UNITYSDK_OFFSET(0x14E95120)
#define NCFHLLBLFHE_OPOOPHAHFDN_OFFSET UNITYSDK_OFFSET(0x14E94FC0)
#define NCFHLLBLFHE_PJPKACHAFAG_OFFSET UNITYSDK_OFFSET(0x14E96230)
#define NCFHLLBLFHE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E93660)

inline static constexpr unsigned int NCFHLLBLFHE_TypeDefinitionIndex = 54378;

class NCFHLLBLFHE : public ::System::Object
{
public:
	static ::KKNPEGMJFCK** StaticGet_ICCKCPGLALD()
	{
		return (::KKNPEGMJFCK**)Il2CppClass::FromTypeDefinitionIndex(NCFHLLBLFHE_TypeDefinitionIndex)->GetStaticField(0x40BC0);
	}
	static ::FAHNLCMPBHM_2<::System::UInt32, ::System::String*>* StaticGet_LMGAPKNNBBB()
	{
		return (::FAHNLCMPBHM_2<::System::UInt32, ::System::String*>*)Il2CppClass::FromTypeDefinitionIndex(NCFHLLBLFHE_TypeDefinitionIndex)->GetStaticField(0x40BC8);
	}
	static ::BLFCBCJDDBF** StaticGet_CINNGCJLNGB()
	{
		return (::BLFCBCJDDBF**)Il2CppClass::FromTypeDefinitionIndex(NCFHLLBLFHE_TypeDefinitionIndex)->GetStaticField(0x40BD8);
	}
	// static const ::System::Int32 IFFGGEJAGDA = 0x1E; // 0x0
	// static const ::System::Int32 KDDMFPPADCC = -0x1; // 0x0
	// static const ::System::Single EEEFNCLAPBK; // 0x0
	// static const ::System::Single MMLGEGFCBBB; // 0x0
	// static const ::System::Single BGNAEFHOGMA; // 0x0
	// static const ::System::Single HMLDLFJBJON; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NCFHLLBLFHE__CCTOR_OFFSET))();
	}

	static ::System::Boolean JKLKHMIGLPN(::MoleMole::EntityHandle GKLLGGAELNG, ::HNEPANHKBOH DNAJPNGGKGF, ::System::Boolean& BABAMHHPGMM)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::HNEPANHKBOH, ::System::Boolean&))((::PBYTE)hIl2Cpp + NCFHLLBLFHE_JKLKHMIGLPN_OFFSET))(GKLLGGAELNG, DNAJPNGGKGF, BABAMHHPGMM);
	}

	static ::System::Boolean GLPBKJDDIOF(::MoleMole::Battle::Entity* GKLLGGAELNG, ::BLFCBCJDDBF* EKHPAGLFELL, ::System::Single KGJENEPLHCP)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::BLFCBCJDDBF*, ::System::Single))((::PBYTE)hIl2Cpp + NCFHLLBLFHE_GLPBKJDDIOF_OFFSET))(GKLLGGAELNG, EKHPAGLFELL, KGJENEPLHCP);
	}

	static ::System::Boolean IIGFAEKMGLE(::DLKGBDHDCGL* MDGNKOIMIDJ, ::MoleMole::EntityHandle NNIDCOPLFKD, ::System::Boolean& BABAMHHPGMM)
	{
		return ((::System::Boolean(*)(::DLKGBDHDCGL*, ::MoleMole::EntityHandle, ::System::Boolean&))((::PBYTE)hIl2Cpp + NCFHLLBLFHE_IIGFAEKMGLE_OFFSET))(MDGNKOIMIDJ, NNIDCOPLFKD, BABAMHHPGMM);
	}

	static ::BNPDHEFKPGI* CEMGFGLAMNH(::Foundation::AssetPath GGOFABBIMCF, ::System::String* APHNONMNIMO, ::System::Boolean EIINHGPDEEF, ::Foundation::Geometry::Segment2D OGPMHPCIEMA, ::System::Single DBPCCBIGNFF, ::System::Single JMOGHKHDPCP)
	{
		return ((::BNPDHEFKPGI*(*)(::Foundation::AssetPath, ::System::String*, ::System::Boolean, ::Foundation::Geometry::Segment2D, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NCFHLLBLFHE_CEMGFGLAMNH_OFFSET))(GGOFABBIMCF, APHNONMNIMO, EIINHGPDEEF, OGPMHPCIEMA, DBPCCBIGNFF, JMOGHKHDPCP);
	}

	static ::System::Void DKIEEEBLCPD(::KAFFJGKMPJC* FKBOBGNGCHI)
	{
		return ((::System::Void(*)(::KAFFJGKMPJC*))((::PBYTE)hIl2Cpp + NCFHLLBLFHE_DKIEEEBLCPD_OFFSET))(FKBOBGNGCHI);
	}

	static ::UnityEngine::Vector3 DIMLOKCDNOO(::System::Int32 GFMJHCGMEEC, ::UnityEngine::Vector3 AMKECFBMOLJ)
	{
		return ((::UnityEngine::Vector3(*)(::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NCFHLLBLFHE_DIMLOKCDNOO_OFFSET))(GFMJHCGMEEC, AMKECFBMOLJ);
	}

	static ::HNEPANHKBOH OPOOPHAHFDN(::System::UInt32 LCEPGOEFNCI, ::System::String* BGGPCHDHKKM)
	{
		return ((::HNEPANHKBOH(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + NCFHLLBLFHE_OPOOPHAHFDN_OFFSET))(LCEPGOEFNCI, BGGPCHDHKKM);
	}

	static ::Octree::BoundingBox ODIPMJLFCLA(::UnityEngine::Bounds MIJLKKJLKDH)
	{
		return ((::Octree::BoundingBox(*)(::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + NCFHLLBLFHE_ODIPMJLFCLA_OFFSET))(MIJLKKJLKDH);
	}

	static ::System::Boolean JKLKHMIGLPN_1(::MoleMole::EntityHandle GKLLGGAELNG, ::FAHNLCMPBHM_2<::System::UInt32, ::System::String*> GJAIDBBKNBF, ::System::Boolean& BABAMHHPGMM)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::FAHNLCMPBHM_2<::System::UInt32, ::System::String*>, ::System::Boolean&))((::PBYTE)hIl2Cpp + NCFHLLBLFHE_JKLKHMIGLPN_1_OFFSET))(GKLLGGAELNG, GJAIDBBKNBF, BABAMHHPGMM);
	}

	static ::System::Void LPDLODLPNEB(::MoleMole::Battle::Entity* GKLLGGAELNG, ::NPMDJLIFFLE* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + NCFHLLBLFHE_LPDLODLPNEB_OFFSET))(GKLLGGAELNG, OFBIHBJCLGD);
	}

	static ::System::Void EOBLAGCJDJD(::System::UInt32 LCEPGOEFNCI, ::System::String* EGFFJOHABIF)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + NCFHLLBLFHE_EOBLAGCJDJD_OFFSET))(LCEPGOEFNCI, EGFFJOHABIF);
	}

	static ::System::Boolean FEEHDIPPCIG(::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Vector3 KOJOGEIJCOL, ::BLFCBCJDDBF* EKHPAGLFELL, ::System::Single KGJENEPLHCP)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::BLFCBCJDDBF*, ::System::Single))((::PBYTE)hIl2Cpp + NCFHLLBLFHE_FEEHDIPPCIG_OFFSET))(LHCBBLIBCLL, KOJOGEIJCOL, EKHPAGLFELL, KGJENEPLHCP);
	}

	static ::System::Void NOLMEKBIFGG(::DLKGBDHDCGL* FKBOBGNGCHI, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::DLKGBDHDCGL*, ::System::Single))((::PBYTE)hIl2Cpp + NCFHLLBLFHE_NOLMEKBIFGG_OFFSET))(FKBOBGNGCHI, HNADDAHLIFJ);
	}

	static ::System::Void MIOEAOFOECG(::KAFFJGKMPJC* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::KAFFJGKMPJC*))((::PBYTE)hIl2Cpp + NCFHLLBLFHE_MIOEAOFOECG_OFFSET))(MDGNKOIMIDJ);
	}

	static ::System::Void DKIEEEBLCPD_1(::DLKGBDHDCGL* FKBOBGNGCHI)
	{
		return ((::System::Void(*)(::DLKGBDHDCGL*))((::PBYTE)hIl2Cpp + NCFHLLBLFHE_DKIEEEBLCPD_1_OFFSET))(FKBOBGNGCHI);
	}

	static ::System::Void NOLMEKBIFGG_1(::KAFFJGKMPJC* FKBOBGNGCHI, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::KAFFJGKMPJC*, ::System::Single))((::PBYTE)hIl2Cpp + NCFHLLBLFHE_NOLMEKBIFGG_1_OFFSET))(FKBOBGNGCHI, HNADDAHLIFJ);
	}

	static ::System::Boolean DCHKDMHGEBA(::MoleMole::EntityHandle EKHPAGLFELL, ::NCFHLLBLFHE_MNMNNBLLOND& param_1)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::NCFHLLBLFHE_MNMNNBLLOND&))((::PBYTE)hIl2Cpp + NCFHLLBLFHE_DCHKDMHGEBA_OFFSET))(EKHPAGLFELL, param_1);
	}

	static ::System::Void FJFLNGJKCJJ(::KAFFJGKMPJC* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::KAFFJGKMPJC*))((::PBYTE)hIl2Cpp + NCFHLLBLFHE_FJFLNGJKCJJ_OFFSET))(MDGNKOIMIDJ);
	}

	static ::System::Boolean HLGFEJHEKGC(::MoleMole::EntityHandle GKLLGGAELNG, ::MoleMole::EntityHandle NNIDCOPLFKD, ::System::String* LANMBOONPBB, ::System::Boolean& BABAMHHPGMM)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::MoleMole::EntityHandle, ::System::String*, ::System::Boolean&))((::PBYTE)hIl2Cpp + NCFHLLBLFHE_HLGFEJHEKGC_OFFSET))(GKLLGGAELNG, NNIDCOPLFKD, LANMBOONPBB, BABAMHHPGMM);
	}

	static ::KKNPEGMJFCK* PJPKACHAFAG()
	{
		return ((::KKNPEGMJFCK*(*)())((::PBYTE)hIl2Cpp + NCFHLLBLFHE_PJPKACHAFAG_OFFSET))();
	}
};
