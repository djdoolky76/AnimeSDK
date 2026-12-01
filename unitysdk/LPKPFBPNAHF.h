#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLOHNFOKGKC.h"
#include "unitysdk/System/Object.h"

class GMJAOMLNHOJ;
class OFEDIENOONM;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LPKPFBPNAHF_BJMDLPCLAJI_OFFSET UNITYSDK_OFFSET(0x1D593A50)
#define LPKPFBPNAHF_FKGOCIKMLNB_OFFSET UNITYSDK_OFFSET(0x1D593300)
#define LPKPFBPNAHF_IJIABEDNPAC_OFFSET UNITYSDK_OFFSET(0x1D592E60)
#define LPKPFBPNAHF_JMMEDJEAAGP_OFFSET UNITYSDK_OFFSET(0x1D5931C0)
#define LPKPFBPNAHF_KFMJPMDAHEH_OFFSET UNITYSDK_OFFSET(0x1D593250)
#define LPKPFBPNAHF_LFKPIMLCOAE_OFFSET UNITYSDK_OFFSET(0x1D593110)
#define LPKPFBPNAHF_MIKIOADPEEI_OFFSET UNITYSDK_OFFSET(0x1D592DA0)
#define LPKPFBPNAHF_OALOOPGHGIE_OFFSET UNITYSDK_OFFSET(0x1D5939B0)
#define LPKPFBPNAHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D592D40)

inline static constexpr unsigned int LPKPFBPNAHF_TypeDefinitionIndex = 47568;

class LPKPFBPNAHF : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::OFEDIENOONM*>* DKHFBBMBPBF; // 0x10
	::GMJAOMLNHOJ* AHPAHJAAAMF; // 0x18
	::System::Collections::Generic::List_1<::BLOHNFOKGKC>* NOIPIHDDOCD; // 0x20
	::System::Action_1<::BLOHNFOKGKC>* CMHCJAAMDCN; // 0x28
	::System::Action* DOFNFDIGFHM; // 0x30
	::System::Int32 DBFFIHNCCHH; // 0x38
	::System::Boolean IICGNFFPAKD; // 0x3C
	::System::Boolean DIEKCMJBOHJ; // 0x3D
	::System::Byte _padding0[0x2];
	::System::Int32 HEADDHBBJAL; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPKPFBPNAHF__CTOR_OFFSET))(this);
	}

	::System::Void MIKIOADPEEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPKPFBPNAHF_MIKIOADPEEI_OFFSET))(this);
	}

	::System::Void LFKPIMLCOAE(::System::Action_1<::BLOHNFOKGKC>* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::BLOHNFOKGKC>*))((::PBYTE)hIl2Cpp + LPKPFBPNAHF_LFKPIMLCOAE_OFFSET))(this, EEGJLNBJNBI);
	}

	::System::Int32 JMMEDJEAAGP(::OFEDIENOONM* PCFDCCAFEGO, ::OFEDIENOONM* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::OFEDIENOONM*, ::OFEDIENOONM*))((::PBYTE)hIl2Cpp + LPKPFBPNAHF_JMMEDJEAAGP_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Void KFMJPMDAHEH(::System::Action_1<::BLOHNFOKGKC>* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::BLOHNFOKGKC>*))((::PBYTE)hIl2Cpp + LPKPFBPNAHF_KFMJPMDAHEH_OFFSET))(this, EEGJLNBJNBI);
	}

	::System::Void FKGOCIKMLNB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPKPFBPNAHF_FKGOCIKMLNB_OFFSET))(this);
	}

	::System::Void OALOOPGHGIE(::GMJAOMLNHOJ* MOFHKFGBIHF, ::System::Int32 HEADDHBBJAL, ::System::Boolean DIEKCMJBOHJ, ::System::Action* MFJDDAMMHLM)
	{
		return ((::System::Void(*)(::PVOID, ::GMJAOMLNHOJ*, ::System::Int32, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LPKPFBPNAHF_OALOOPGHGIE_OFFSET))(this, MOFHKFGBIHF, HEADDHBBJAL, DIEKCMJBOHJ, MFJDDAMMHLM);
	}

	::System::Void BJMDLPCLAJI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPKPFBPNAHF_BJMDLPCLAJI_OFFSET))(this);
	}

	::System::Void IJIABEDNPAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPKPFBPNAHF_IJIABEDNPAC_OFFSET))(this);
	}
};
