#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FDMNBCAFGOF;
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MOAOGDELGLE_FPPAHDJKMCH_OFFSET UNITYSDK_OFFSET(0x159D7450)
#define MOAOGDELGLE_JHJNIHHEMBC_OFFSET UNITYSDK_OFFSET(0x159D78A0)
#define MOAOGDELGLE_KFGLBLMLPOE_OFFSET UNITYSDK_OFFSET(0x159D78E0)
#define MOAOGDELGLE__CTOR_OFFSET UNITYSDK_OFFSET(0x159D7440)

inline static constexpr unsigned int MOAOGDELGLE_TypeDefinitionIndex = 71120;

class MOAOGDELGLE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAOGDELGLE__CTOR_OFFSET))(this);
	}

	static ::System::Boolean FPPAHDJKMCH()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOAOGDELGLE_FPPAHDJKMCH_OFFSET))();
	}

	static ::System::Boolean JHJNIHHEMBC(::FDMNBCAFGOF* EJLIGKDEGGD)
	{
		return ((::System::Boolean(*)(::FDMNBCAFGOF*))((::PBYTE)hIl2Cpp + MOAOGDELGLE_JHJNIHHEMBC_OFFSET))(EJLIGKDEGGD);
	}

	static ::UnityEngine::GameObject* KFGLBLMLPOE(::System::String* EBAJLBPDEHO, ::UnityEngine::Transform* JFFEIEAGCGB)
	{
		return ((::UnityEngine::GameObject*(*)(::System::String*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOAOGDELGLE_KFGLBLMLPOE_OFFSET))(EBAJLBPDEHO, JFFEIEAGCGB);
	}
};
