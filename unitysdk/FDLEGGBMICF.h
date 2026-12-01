#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class INapLevel_CommonStateChangeEffect;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
template <typename T> class PALBHFKANAL_1;

#define FDLEGGBMICF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16CA3120)
#define FDLEGGBMICF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16CA3E20)
#define FDLEGGBMICF_GMHBCGNKPPP_OFFSET UNITYSDK_OFFSET(0x16CA3E30)
#define FDLEGGBMICF_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x16CA33E0)
#define FDLEGGBMICF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16CA3330)
#define FDLEGGBMICF__CCTOR_OFFSET UNITYSDK_OFFSET(0x16CA3D90)
#define FDLEGGBMICF__CTOR_OFFSET UNITYSDK_OFFSET(0x16CA3BF0)

inline static constexpr unsigned int FDLEGGBMICF_TypeDefinitionIndex = 55110;

class FDLEGGBMICF : public ::IKCFHPCIPMH
{
public:
	static ::System::Collections::Generic::List_1<::INapLevel_CommonStateChangeEffect*>** StaticGet_AGPGGMNBPGH()
	{
		return (::System::Collections::Generic::List_1<::INapLevel_CommonStateChangeEffect*>**)Il2CppClass::FromTypeDefinitionIndex(FDLEGGBMICF_TypeDefinitionIndex)->GetStaticField(0x55750);
	}
	::PALBHFKANAL_1<::System::Boolean>* MGMIFGNJJGN; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* EINNCGLJGJB; // 0x30
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x38
	::PALBHFKANAL_1<::System::String*>* IDJMMNKCGDM; // 0x40
	::PALBHFKANAL_1<::System::Int32>* GIELFDFHKLI; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLEGGBMICF__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDLEGGBMICF__CCTOR_OFFSET))();
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLEGGBMICF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FDLEGGBMICF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLEGGBMICF_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FDLEGGBMICF_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Void GMHBCGNKPPP(::UnityEngine::Transform* FLMBHOFPEPN, ::System::Int32 BAJOCBMJHLP, ::System::Int32 LICADIMICCH, ::System::Collections::Generic::List_1<::INapLevel_CommonStateChangeEffect*>* GLGLDJLPKOA)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::INapLevel_CommonStateChangeEffect*>*))((::PBYTE)hIl2Cpp + FDLEGGBMICF_GMHBCGNKPPP_OFFSET))(FLMBHOFPEPN, BAJOCBMJHLP, LICADIMICCH, GLGLDJLPKOA);
	}
};
