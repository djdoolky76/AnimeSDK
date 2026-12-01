#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class RibbonControlPoint; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }

#define MOLEMOLE_GUIDERIBBONGENERATOR_AEIBEDHNJGM_OFFSET UNITYSDK_OFFSET(0x152F87C0)
#define MOLEMOLE_GUIDERIBBONGENERATOR_AWAKE_OFFSET UNITYSDK_OFFSET(0x152F8660)
#define MOLEMOLE_GUIDERIBBONGENERATOR_BCLIOFPKJPP_OFFSET UNITYSDK_OFFSET(0x152F8E20)
#define MOLEMOLE_GUIDERIBBONGENERATOR_BNCEKNNIEIJ_OFFSET UNITYSDK_OFFSET(0x152FB970)
#define MOLEMOLE_GUIDERIBBONGENERATOR_BNMENAGOKIN_OFFSET UNITYSDK_OFFSET(0x152FABE0)
#define MOLEMOLE_GUIDERIBBONGENERATOR_DHLLAINPNCO_OFFSET UNITYSDK_OFFSET(0x152FAF30)
#define MOLEMOLE_GUIDERIBBONGENERATOR_FJJJLCCJEHO_OFFSET UNITYSDK_OFFSET(0x152F89D0)
#define MOLEMOLE_GUIDERIBBONGENERATOR_FNAALHEOLMN_OFFSET UNITYSDK_OFFSET(0x152F9EC0)
#define MOLEMOLE_GUIDERIBBONGENERATOR_LOJDBDKOGDA_OFFSET UNITYSDK_OFFSET(0x152FA450)
#define MOLEMOLE_GUIDERIBBONGENERATOR_MCNNMACELBK_OFFSET UNITYSDK_OFFSET(0x152F9040)
#define MOLEMOLE_GUIDERIBBONGENERATOR_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x152F8FB0)
#define MOLEMOLE_GUIDERIBBONGENERATOR_REBUILD_OFFSET UNITYSDK_OFFSET(0x152F9D20)
#define MOLEMOLE_GUIDERIBBONGENERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x152F8DD0)
#define MOLEMOLE_GUIDERIBBONGENERATOR_SETCONTROLPOINTS_OFFSET UNITYSDK_OFFSET(0x152F9D70)
#define MOLEMOLE_GUIDERIBBONGENERATOR_SETMATERIALS_OFFSET UNITYSDK_OFFSET(0x152F9E70)
#define MOLEMOLE_GUIDERIBBONGENERATOR_SETUVPARAMS_OFFSET UNITYSDK_OFFSET(0x152F9DC0)
#define MOLEMOLE_GUIDERIBBONGENERATOR_UPDATE_OFFSET UNITYSDK_OFFSET(0x152F8FF0)
#define MOLEMOLE_GUIDERIBBONGENERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x152FA150)

namespace MoleMole
{
	inline static constexpr unsigned int GuideRibbonGenerator_TypeDefinitionIndex = 71823;

	class GuideRibbonGenerator : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Single KCKDPPLLDOM; // 0x0
		// static const ::System::Int32 GDPLMJKPGDD = 0x4; // 0x0
		// static const ::System::Int32 KEHHPJKLGLI = 0x200; // 0x0
		::System::Collections::Generic::List_1<::MoleMole::RibbonControlPoint*>* controlPoints; // 0x18
		::System::Int32 editorSelectedIndex; // 0x20
		::System::Single segmentLength; // 0x24
		::System::Int32 maxSubdivisions; // 0x28
		::System::Int32 widthSegments; // 0x2C
		::System::Single uTiling; // 0x30
		::System::Single vTiling; // 0x34
		::System::Boolean swapUV; // 0x38
		::System::Boolean flipU; // 0x39
		::System::Boolean flipV; // 0x3A
		::System::Byte _padding0[0x5];
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* materials; // 0x40
		::System::Boolean isEditing; // 0x48
		::System::Byte _padding1[0x7];
		::System::String* bakeOutputPath; // 0x50
		::System::String* bakeAssetName; // 0x58
		::UnityEngine::MeshFilter* CFPLIFNAMDF; // 0x60
		::UnityEngine::MeshRenderer* FGIIKIDBCJC; // 0x68
		::UnityEngine::Mesh* DNAEHIKHNDN; // 0x70
		::System::Boolean DKJMCAELDNI; // 0x78
		::System::Byte _padding2[0x7];
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* LPOPNDJFCGL; // 0x80
		::System::Collections::Generic::List_1<::System::Single>* LKJOOHAJEPK; // 0x88
		::System::Collections::Generic::List_1<::System::Single>* OEBDMNMNCAJ; // 0x90
		::Il2CppArray<::UnityEngine::Vector3>* LJFJGBNEJNL; // 0x98
		::Il2CppArray<::System::Single>* MEOMJPFNBIM; // 0xA0
		::Il2CppArray<::System::Single>* IELKHMCGDEP; // 0xA8
		::Il2CppArray<::System::Single>* NLJELHMONLD; // 0xB0
		::Il2CppArray<::System::Single>* MFMIFKDCAEH; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GUIDERIBBONGENERATOR__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GUIDERIBBONGENERATOR_AWAKE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GUIDERIBBONGENERATOR_RESET_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GUIDERIBBONGENERATOR_ONVALIDATE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GUIDERIBBONGENERATOR_UPDATE_OFFSET))(this);
		}

		::System::Void Rebuild()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GUIDERIBBONGENERATOR_REBUILD_OFFSET))(this);
		}

		::System::Void SetControlPoints(::System::Collections::Generic::List_1<::MoleMole::RibbonControlPoint*>* JLKJKFJNEFP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::RibbonControlPoint*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_GUIDERIBBONGENERATOR_SETCONTROLPOINTS_OFFSET))(this, JLKJKFJNEFP);
		}

		::System::Void SetUVParams(::System::Single NHEAAJKIDBA, ::System::Single EADMPAHFNAN, ::System::Boolean MOMFOPLKOJE, ::System::Boolean MDCDKJBAECH, ::System::Boolean JODLKGNIKGB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_GUIDERIBBONGENERATOR_SETUVPARAMS_OFFSET))(this, NHEAAJKIDBA, EADMPAHFNAN, MOMFOPLKOJE, MDCDKJBAECH, JODLKGNIKGB);
		}

		::System::Void SetMaterials(::System::Collections::Generic::List_1<::UnityEngine::Material*>* GLCAICLIBIK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Material*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_GUIDERIBBONGENERATOR_SETMATERIALS_OFFSET))(this, GLCAICLIBIK);
		}

		::System::Void LOJDBDKOGDA(::System::Single FMFNCMCILOL, ::UnityEngine::Vector3& FAMHCMKDHNF, ::System::Single& JIKNLBAOJIL, ::System::Single& NIMFMLEBGJM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_GUIDERIBBONGENERATOR_LOJDBDKOGDA_OFFSET))(this, FMFNCMCILOL, FAMHCMKDHNF, JIKNLBAOJIL, NIMFMLEBGJM);
		}

		::System::Void FNAALHEOLMN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GUIDERIBBONGENERATOR_FNAALHEOLMN_OFFSET))(this);
		}

		static ::System::Void BNMENAGOKIN(::UnityEngine::Vector3& OMKBOFFIGMC, ::UnityEngine::Vector3& AADLGFICALL, ::UnityEngine::Vector3& JHOBLHGBAHB, ::UnityEngine::Vector3& AMHGPGMNCIF, ::System::Single& GOFEIKPLKHL, ::System::Single& MEGJNDCGDKO, ::System::Single& AOCBCOHLKEH, ::System::Single& DCLGCEDKPNE, ::System::Single& FGHMJPMFNFA, ::System::Single& LFEIPNGPJGD, ::System::Single& BIGAMOFFNCC, ::System::Single& KBKGHDLMIMD, ::System::Int32 FNAFPLLBPPB, ::System::Boolean KFCJPNPEBIA, ::System::Single DNMHFBILLNE, ::System::Single BGADJDPAGCC)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_GUIDERIBBONGENERATOR_BNMENAGOKIN_OFFSET))(OMKBOFFIGMC, AADLGFICALL, JHOBLHGBAHB, AMHGPGMNCIF, GOFEIKPLKHL, MEGJNDCGDKO, AOCBCOHLKEH, DCLGCEDKPNE, FGHMJPMFNFA, LFEIPNGPJGD, BIGAMOFFNCC, KBKGHDLMIMD, FNAFPLLBPPB, KFCJPNPEBIA, DNMHFBILLNE, BGADJDPAGCC);
		}

		::System::Void AEIBEDHNJGM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GUIDERIBBONGENERATOR_AEIBEDHNJGM_OFFSET))(this);
		}

		::System::Void FJJJLCCJEHO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GUIDERIBBONGENERATOR_FJJJLCCJEHO_OFFSET))(this);
		}

		::System::Void BCLIOFPKJPP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GUIDERIBBONGENERATOR_BCLIOFPKJPP_OFFSET))(this);
		}

		::System::Void DHLLAINPNCO(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* NPNOJKADOMP, ::System::Collections::Generic::List_1<::System::Single>* FCNEDKLGCOE, ::System::Collections::Generic::List_1<::System::Single>* PIENDGKPLOP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::System::Single>*, ::System::Collections::Generic::List_1<::System::Single>*))((::PBYTE)hIl2Cpp + MOLEMOLE_GUIDERIBBONGENERATOR_DHLLAINPNCO_OFFSET))(this, NPNOJKADOMP, FCNEDKLGCOE, PIENDGKPLOP);
		}

		::System::Void MCNNMACELBK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GUIDERIBBONGENERATOR_MCNNMACELBK_OFFSET))(this);
		}

		static ::UnityEngine::Vector3 BNCEKNNIEIJ(::UnityEngine::Vector3 PMJMAEDBAOE)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_GUIDERIBBONGENERATOR_BNCEKNNIEIJ_OFFSET))(PMJMAEDBAOE);
		}
	};
}
