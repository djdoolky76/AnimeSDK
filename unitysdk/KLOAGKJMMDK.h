#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FKPMGCDGOKI.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CPFDIMOFDNB;
class DKDEPLEBEDP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KLOAGKJMMDK_AOKOJJFNFIK_OFFSET UNITYSDK_OFFSET(0x15B77C00)
#define KLOAGKJMMDK_CPHFKPDANJH_OFFSET UNITYSDK_OFFSET(0x15B788F0)
#define KLOAGKJMMDK_FNLEMHPOKPM_OFFSET UNITYSDK_OFFSET(0x15B775D0)
#define KLOAGKJMMDK_HPKPNLDMMKI_OFFSET UNITYSDK_OFFSET(0x15B77F30)
#define KLOAGKJMMDK_NJMNFFEJFEH_OFFSET UNITYSDK_OFFSET(0x15B780C0)

inline static constexpr unsigned int KLOAGKJMMDK_TypeDefinitionIndex = 71200;

class KLOAGKJMMDK : public ::System::Object
{
public:
	static ::System::Void FNLEMHPOKPM(::System::UInt32 CGCNECKLAHH, ::System::Collections::Generic::List_1<::FKPMGCDGOKI>* GLGLDJLPKOA)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::Collections::Generic::List_1<::FKPMGCDGOKI>*))((::PBYTE)hIl2Cpp + KLOAGKJMMDK_FNLEMHPOKPM_OFFSET))(CGCNECKLAHH, GLGLDJLPKOA);
	}

	static ::CPFDIMOFDNB* HPKPNLDMMKI(::DKDEPLEBEDP* MJBGFEIAHBP, ::System::String* IFPBOFIKFKC)
	{
		return ((::CPFDIMOFDNB*(*)(::DKDEPLEBEDP*, ::System::String*))((::PBYTE)hIl2Cpp + KLOAGKJMMDK_HPKPNLDMMKI_OFFSET))(MJBGFEIAHBP, IFPBOFIKFKC);
	}

	static ::System::Boolean NJMNFFEJFEH(::MoleMole::EntityHandle GKLLGGAELNG, ::System::String* MCEHOPCFGHJ, ::System::Collections::Generic::IReadOnlyList_1<::FKPMGCDGOKI>* HHPCEHLNNIK, ::Foundation::ViewObject::GroupMemberIdentifier PNGAIJDBNMG, ::UnityEngine::Vector3 FHLGLKHGLOJ, ::FKPMGCDGOKI& OGADJAEPPCN)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::System::String*, ::System::Collections::Generic::IReadOnlyList_1<::FKPMGCDGOKI>*, ::Foundation::ViewObject::GroupMemberIdentifier, ::UnityEngine::Vector3, ::FKPMGCDGOKI&))((::PBYTE)hIl2Cpp + KLOAGKJMMDK_NJMNFFEJFEH_OFFSET))(GKLLGGAELNG, MCEHOPCFGHJ, HHPCEHLNNIK, PNGAIJDBNMG, FHLGLKHGLOJ, OGADJAEPPCN);
	}

	static ::System::Int32 CPHFKPDANJH(::System::Collections::Generic::IReadOnlyList_1<::FKPMGCDGOKI>* HHPCEHLNNIK, ::UnityEngine::Vector3 JFAIHMOFIDD, ::UnityEngine::Vector3 JNHJDAIBOFB, ::UnityEngine::Vector3 FHLGLKHGLOJ, ::Foundation::ViewObject::GroupMemberIdentifier PNGAIJDBNMG, ::System::Single GNMOFGKIGMG, ::System::Single FGOOCPPMEBL, ::System::Single& LJNKDJIBOLD)
	{
		return ((::System::Int32(*)(::System::Collections::Generic::IReadOnlyList_1<::FKPMGCDGOKI>*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Foundation::ViewObject::GroupMemberIdentifier, ::System::Single, ::System::Single, ::System::Single&))((::PBYTE)hIl2Cpp + KLOAGKJMMDK_CPHFKPDANJH_OFFSET))(HHPCEHLNNIK, JFAIHMOFIDD, JNHJDAIBOFB, FHLGLKHGLOJ, PNGAIJDBNMG, GNMOFGKIGMG, FGOOCPPMEBL, LJNKDJIBOLD);
	}

	static ::System::Boolean AOKOJJFNFIK(::Foundation::ViewObject::ViewObjectHandle KDOAIDBDAOI, ::FKPMGCDGOKI& KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::Foundation::ViewObject::ViewObjectHandle, ::FKPMGCDGOKI&))((::PBYTE)hIl2Cpp + KLOAGKJMMDK_AOKOJJFNFIK_OFFSET))(KDOAIDBDAOI, KDGLIEKCDJB);
	}
};
