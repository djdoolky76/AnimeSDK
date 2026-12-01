#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FNEKJGADKKP;
class LPMGFBODIPH;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GUIStyle; }

#define APAPPFEKPFG_CKOOIGMCEOD_OFFSET UNITYSDK_OFFSET(0x19957A50)
#define APAPPFEKPFG_EPNEFLNDBAM_OFFSET UNITYSDK_OFFSET(0x19957360)
#define APAPPFEKPFG_LLDDBBCGJJP_1_OFFSET UNITYSDK_OFFSET(0x19957820)
#define APAPPFEKPFG_LLDDBBCGJJP_OFFSET UNITYSDK_OFFSET(0x19956FB0)
#define APAPPFEKPFG_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x19957290)
#define APAPPFEKPFG_PLJLIBOLGJH_OFFSET UNITYSDK_OFFSET(0x19957570)
#define APAPPFEKPFG__CTOR_OFFSET UNITYSDK_OFFSET(0x19956E80)

inline static constexpr unsigned int APAPPFEKPFG_TypeDefinitionIndex = 84856;

class APAPPFEKPFG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::LPMGFBODIPH*>* CEFIJIJHDEH; // 0x10
	::System::Collections::Generic::List_1<::LPMGFBODIPH*>* BHBKIOFILLK; // 0x18
	::System::Collections::Generic::List_1<::LPMGFBODIPH*>* OBJGEJNMEFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APAPPFEKPFG__CTOR_OFFSET))(this);
	}

	::System::Boolean LLDDBBCGJJP(::FNEKJGADKKP* KOPMPBPFPAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNEKJGADKKP*))((::PBYTE)hIl2Cpp + APAPPFEKPFG_LLDDBBCGJJP_OFFSET))(this, KOPMPBPFPAA);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APAPPFEKPFG_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void EPNEFLNDBAM(::UnityEngine::GUIStyle* EMMINOEFLIC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GUIStyle*))((::PBYTE)hIl2Cpp + APAPPFEKPFG_EPNEFLNDBAM_OFFSET))(this, EMMINOEFLIC);
	}

	::System::Void PLJLIBOLGJH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APAPPFEKPFG_PLJLIBOLGJH_OFFSET))(this);
	}

	::System::Boolean LLDDBBCGJJP_1(::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + APAPPFEKPFG_LLDDBBCGJJP_1_OFFSET))(this, FAMHCMKDHNF);
	}

	::System::Void CKOOIGMCEOD(::LPMGFBODIPH* DLPBGGNEOEN)
	{
		return ((::System::Void(*)(::PVOID, ::LPMGFBODIPH*))((::PBYTE)hIl2Cpp + APAPPFEKPFG_CKOOIGMCEOD_OFFSET))(this, DLPBGGNEOEN);
	}
};
