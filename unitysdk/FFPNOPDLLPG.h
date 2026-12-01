#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Texture2D; }

#define FFPNOPDLLPG_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x16CACD90)
#define FFPNOPDLLPG_BOHFIHIGGCN_OFFSET UNITYSDK_OFFSET(0x16CAC2E0)
#define FFPNOPDLLPG_CBLNNPFCPDN_OFFSET UNITYSDK_OFFSET(0x16CAC6B0)
#define FFPNOPDLLPG_EADGMLFGLCA_OFFSET UNITYSDK_OFFSET(0x16CAC620)
#define FFPNOPDLLPG_ECIBJIGDABI_OFFSET UNITYSDK_OFFSET(0x16CAC820)
#define FFPNOPDLLPG_EKCEOFIJLEE_OFFSET UNITYSDK_OFFSET(0x16CAB4C0)
#define FFPNOPDLLPG_ELFKKFGIADD_1_OFFSET UNITYSDK_OFFSET(0x16CACF20)
#define FFPNOPDLLPG_ELFKKFGIADD_OFFSET UNITYSDK_OFFSET(0x16CAC960)
#define FFPNOPDLLPG_FBLADLDBPCE_OFFSET UNITYSDK_OFFSET(0x16CAB7A0)
#define FFPNOPDLLPG_FCAKOEMNKAL_OFFSET UNITYSDK_OFFSET(0x16CAC870)
#define FFPNOPDLLPG_GIJCKPMCELF_OFFSET UNITYSDK_OFFSET(0x16CACA40)
#define FFPNOPDLLPG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x16CAC910)
#define FFPNOPDLLPG_NBNGCALJDHC_OFFSET UNITYSDK_OFFSET(0x16CAC480)
#define FFPNOPDLLPG_NDKCBOLBJHL_OFFSET UNITYSDK_OFFSET(0x16CAB7C0)
#define FFPNOPDLLPG_OEAKBPPNMGO_OFFSET UNITYSDK_OFFSET(0x16CAC8C0)
#define FFPNOPDLLPG_OHIBKBOFOOJ_OFFSET UNITYSDK_OFFSET(0x16CAB810)
#define FFPNOPDLLPG_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x16CACFD0)
#define FFPNOPDLLPG_PNFHPELCGAM_OFFSET UNITYSDK_OFFSET(0x16CAB600)
#define FFPNOPDLLPG_PNPHAADGPJE_OFFSET UNITYSDK_OFFSET(0x16CABB80)
#define FFPNOPDLLPG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x16CAB200)
#define FFPNOPDLLPG__CTOR_OFFSET UNITYSDK_OFFSET(0x16CAB0D0)

inline static constexpr unsigned int FFPNOPDLLPG_TypeDefinitionIndex = 50538;

class FFPNOPDLLPG : public ::System::Object
{
public:
	::UnityEngine::Material* LLGADOEEPMD; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::Texture2D*>* PGMPNJGLKIE; // 0x18
	::UnityEngine::Renderer* IAGGGPHODLN; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* OOIDOGBIDPM; // 0x28
	::System::Int32 LLNMMCAFCDM; // 0x30
	::System::Int32 GPEDOHBEJAC; // 0x34
	::System::Int32 EABIOGPCABG; // 0x38
	::System::Boolean PANPNNLKNIF; // 0x3C
	::System::Boolean AJMDDBDLCOD; // 0x3D
	::System::Boolean IHHPJBEJBEE; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Single MFBMHPIGAMP; // 0x40
	::System::Int32 ECJGKFLCGKG; // 0x44

	::System::Void _ctor(::UnityEngine::Renderer* IAGGGPHODLN, ::System::Boolean AJMDDBDLCOD, ::System::Int32 EABIOGPCABG, ::System::Int32 ECJGKFLCGKG, ::System::Int32 LLNMMCAFCDM, ::System::Boolean IHHPJBEJBEE, ::System::Collections::Generic::List_1<::UnityEngine::Texture2D*>* PGMPNJGLKIE, ::System::Int32 CKADCADOEPA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Collections::Generic::List_1<::UnityEngine::Texture2D*>*, ::System::Int32))((::PBYTE)hIl2Cpp + FFPNOPDLLPG__CTOR_OFFSET))(this, IAGGGPHODLN, AJMDDBDLCOD, EABIOGPCABG, ECJGKFLCGKG, LLNMMCAFCDM, IHHPJBEJBEE, PGMPNJGLKIE, CKADCADOEPA);
	}

	::System::Void _ctor_1(::UnityEngine::Renderer* IAGGGPHODLN, ::System::Int32 ECJGKFLCGKG, ::System::Int32 LLNMMCAFCDM, ::System::Boolean IHHPJBEJBEE, ::System::Collections::Generic::List_1<::UnityEngine::Texture2D*>* PGMPNJGLKIE, ::System::Int32 CKADCADOEPA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Collections::Generic::List_1<::UnityEngine::Texture2D*>*, ::System::Int32))((::PBYTE)hIl2Cpp + FFPNOPDLLPG__CTOR_1_OFFSET))(this, IAGGGPHODLN, ECJGKFLCGKG, LLNMMCAFCDM, IHHPJBEJBEE, PGMPNJGLKIE, CKADCADOEPA);
	}

	::System::Void EKCEOFIJLEE(::System::Single KGGJFCHCJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FFPNOPDLLPG_EKCEOFIJLEE_OFFSET))(this, KGGJFCHCJCP);
	}

	::System::Void PNPHAADGPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPNOPDLLPG_PNPHAADGPJE_OFFSET))(this);
	}

	::UnityEngine::Texture2D* CBLNNPFCPDN()
	{
		return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPNOPDLLPG_CBLNNPFCPDN_OFFSET))(this);
	}

	::System::Single FBLADLDBPCE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPNOPDLLPG_FBLADLDBPCE_OFFSET))(this);
	}

	::Il2CppArray<::UnityEngine::Material*>* BOHFIHIGGCN()
	{
		return ((::Il2CppArray<::UnityEngine::Material*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPNOPDLLPG_BOHFIHIGGCN_OFFSET))(this);
	}

	::System::Int32 ECIBJIGDABI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPNOPDLLPG_ECIBJIGDABI_OFFSET))(this);
	}

	::System::Void FCAKOEMNKAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPNOPDLLPG_FCAKOEMNKAL_OFFSET))(this);
	}

	::System::Int32 OEAKBPPNMGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPNOPDLLPG_OEAKBPPNMGO_OFFSET))(this);
	}

	::System::Boolean PNFHPELCGAM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPNOPDLLPG_PNFHPELCGAM_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPNOPDLLPG_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Int32 NDKCBOLBJHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPNOPDLLPG_NDKCBOLBJHL_OFFSET))(this);
	}

	::System::Void ELFKKFGIADD(::UnityEngine::Renderer* IAGGGPHODLN, ::System::Boolean AJMDDBDLCOD, ::System::Int32 EABIOGPCABG, ::System::Int32 ECJGKFLCGKG, ::System::Int32 LLNMMCAFCDM, ::System::Boolean IHHPJBEJBEE, ::System::Collections::Generic::List_1<::UnityEngine::Texture2D*>* PGMPNJGLKIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Collections::Generic::List_1<::UnityEngine::Texture2D*>*))((::PBYTE)hIl2Cpp + FFPNOPDLLPG_ELFKKFGIADD_OFFSET))(this, IAGGGPHODLN, AJMDDBDLCOD, EABIOGPCABG, ECJGKFLCGKG, LLNMMCAFCDM, IHHPJBEJBEE, PGMPNJGLKIE);
	}

	::UnityEngine::Material* EADGMLFGLCA()
	{
		return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPNOPDLLPG_EADGMLFGLCA_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FFPNOPDLLPG_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void ELFKKFGIADD_1(::UnityEngine::Renderer* IAGGGPHODLN, ::System::Int32 ECJGKFLCGKG, ::System::Int32 LLNMMCAFCDM, ::System::Boolean IHHPJBEJBEE, ::System::Collections::Generic::List_1<::UnityEngine::Texture2D*>* PGMPNJGLKIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Collections::Generic::List_1<::UnityEngine::Texture2D*>*))((::PBYTE)hIl2Cpp + FFPNOPDLLPG_ELFKKFGIADD_1_OFFSET))(this, IAGGGPHODLN, ECJGKFLCGKG, LLNMMCAFCDM, IHHPJBEJBEE, PGMPNJGLKIE);
	}

	::System::Void OHIBKBOFOOJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPNOPDLLPG_OHIBKBOFOOJ_OFFSET))(this);
	}

	::System::Void NBNGCALJDHC(::Il2CppArray<::UnityEngine::Material*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Material*>*))((::PBYTE)hIl2Cpp + FFPNOPDLLPG_NBNGCALJDHC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPNOPDLLPG_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void GIJCKPMCELF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPNOPDLLPG_GIJCKPMCELF_OFFSET))(this);
	}
};
