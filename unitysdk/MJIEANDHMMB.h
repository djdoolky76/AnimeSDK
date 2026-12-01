#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }

#define MJIEANDHMMB_BIACBJPOKFA_OFFSET UNITYSDK_OFFSET(0x15EBA3D0)
#define MJIEANDHMMB_BPHFDENCKOM_OFFSET UNITYSDK_OFFSET(0x15EBA040)
#define MJIEANDHMMB_IPICJNKPKLE_OFFSET UNITYSDK_OFFSET(0x15EB9F40)
#define MJIEANDHMMB__CCTOR_OFFSET UNITYSDK_OFFSET(0x15EB9F30)
#define MJIEANDHMMB__CTOR_OFFSET UNITYSDK_OFFSET(0x15EB9EA0)

inline static constexpr unsigned int MJIEANDHMMB_TypeDefinitionIndex = 65787;

class MJIEANDHMMB : public ::System::Object
{
public:
	static ::MJIEANDHMMB** StaticGet_JOCBEPGIHFF()
	{
		return (::MJIEANDHMMB**)Il2CppClass::FromTypeDefinitionIndex(MJIEANDHMMB_TypeDefinitionIndex)->GetStaticField(0x41970);
	}
	::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Action*>*>* LAOCAHNPBKJ; // 0x10
	::System::Boolean GOEOKFCFEOC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJIEANDHMMB__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MJIEANDHMMB__CCTOR_OFFSET))();
	}

	static ::MJIEANDHMMB* IPICJNKPKLE()
	{
		return ((::MJIEANDHMMB*(*)())((::PBYTE)hIl2Cpp + MJIEANDHMMB_IPICJNKPKLE_OFFSET))();
	}

	::System::Void BPHFDENCKOM(::UnityEngine::GameObject* GMMOMGHMCJI, ::System::String* GDNBCIDDGGF, ::System::Action* AJICOLNMHCO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + MJIEANDHMMB_BPHFDENCKOM_OFFSET))(this, GMMOMGHMCJI, GDNBCIDDGGF, AJICOLNMHCO);
	}

	::System::Void BIACBJPOKFA(::System::Action* HNKGNJLHDJB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MJIEANDHMMB_BIACBJPOKFA_OFFSET))(this, HNKGNJLHDJB);
	}
};
