#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Transform; }

#define FAEEB92CFB23DE26_E1A88EAE6F216378_OFFSET UNITYSDK_OFFSET(0xC11D6A0)
#define FAEEB92CFB23DE26_EB6BFF325D58917D_OFFSET UNITYSDK_OFFSET(0xC11D1C0)

inline static constexpr unsigned int FAEEB92CFB23DE26_TypeDefinitionIndex = 11613;

class FAEEB92CFB23DE26 : public ::System::Object
{
public:
	static ::UnityEngine::Transform* EB6BFF325D58917D(::UnityEngine::Transform* BC540AF61DCC47B7, ::System::String* E72BDBB74FF9E4A2)
	{
		return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + FAEEB92CFB23DE26_EB6BFF325D58917D_OFFSET))(BC540AF61DCC47B7, E72BDBB74FF9E4A2);
	}

	static ::System::Void E1A88EAE6F216378(::UnityEngine::Transform* BC540AF61DCC47B7, ::System::Action_1<::UnityEngine::Transform*>* B68FE63E3C4511BA)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Action_1<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + FAEEB92CFB23DE26_E1A88EAE6F216378_OFFSET))(BC540AF61DCC47B7, B68FE63E3C4511BA);
	}
};
