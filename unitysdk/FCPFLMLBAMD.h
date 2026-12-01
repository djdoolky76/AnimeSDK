#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OFIKNGFFHBL;
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define FCPFLMLBAMD_CANACCEPTDROP_OFFSET UNITYSDK_OFFSET(0x19861CD0)
#define FCPFLMLBAMD_DFPLNBCEOLB_OFFSET UNITYSDK_OFFSET(0x19862480)
#define FCPFLMLBAMD_DMNIOLOFGJL_OFFSET UNITYSDK_OFFSET(0x19862430)
#define FCPFLMLBAMD_KFOCPNAABKI_OFFSET UNITYSDK_OFFSET(0x19861E90)
#define FCPFLMLBAMD_ONDROP_OFFSET UNITYSDK_OFFSET(0x19862340)
#define FCPFLMLBAMD__CTOR_OFFSET UNITYSDK_OFFSET(0x19861CB0)

inline static constexpr unsigned int FCPFLMLBAMD_TypeDefinitionIndex = 75990;

class FCPFLMLBAMD : public ::System::Object
{
public:
	::System::Action_2<::OFIKNGFFHBL*, ::System::Int32>* POABEJCJKPO; // 0x10
	::System::Action* EJNNMGFHACL; // 0x18
	::UnityEngine::GameObject* NLPFDCKAIDJ; // 0x20
	::System::Action* AGAIJJDPADD; // 0x28

	::System::Void _ctor(::System::Action* PIMIFNOMHMO, ::System::Action* HKJOHBAMJNB, ::System::Action_2<::OFIKNGFFHBL*, ::System::Int32>* JFFEMAIDEBE, ::UnityEngine::GameObject* BDJIMFFJDND)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*, ::System::Action_2<::OFIKNGFFHBL*, ::System::Int32>*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + FCPFLMLBAMD__CTOR_OFFSET))(this, PIMIFNOMHMO, HKJOHBAMJNB, JFFEMAIDEBE, BDJIMFFJDND);
	}

	::System::Boolean CanAcceptDrop(::System::Object* KBPOJHFLICI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FCPFLMLBAMD_CANACCEPTDROP_OFFSET))(this, KBPOJHFLICI);
	}

	::System::Void OnDrop(::System::Object* KBPOJHFLICI, ::UnityEngine::Transform* KBOLAOHHOPB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + FCPFLMLBAMD_ONDROP_OFFSET))(this, KBPOJHFLICI, KBOLAOHHOPB);
	}

	::System::Void DMNIOLOFGJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCPFLMLBAMD_DMNIOLOFGJL_OFFSET))(this);
	}

	::System::Void DFPLNBCEOLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCPFLMLBAMD_DFPLNBCEOLB_OFFSET))(this);
	}

	static ::System::Boolean KFOCPNAABKI(::OFIKNGFFHBL* IAAHHKCLPIH, ::System::Int32& LJIIGAILOLM)
	{
		return ((::System::Boolean(*)(::OFIKNGFFHBL*, ::System::Int32&))((::PBYTE)hIl2Cpp + FCPFLMLBAMD_KFOCPNAABKI_OFFSET))(IAAHHKCLPIH, LJIIGAILOLM);
	}
};
