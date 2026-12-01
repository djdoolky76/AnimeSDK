#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AMKLHDJDNGF;
class KIDHCKMOBCP;
class NPMDJLIFFLE;
namespace System { class String; }

#define JBNHEJBODJM_DBDINLJPPCP_OFFSET UNITYSDK_OFFSET(0x19C24A60)
#define JBNHEJBODJM_EPMMAENANLO_OFFSET UNITYSDK_OFFSET(0x19C250E0)
#define JBNHEJBODJM_HCNLJOBCAFI_OFFSET UNITYSDK_OFFSET(0x19C24700)

inline static constexpr unsigned int JBNHEJBODJM_TypeDefinitionIndex = 45772;

class JBNHEJBODJM : public ::System::Object
{
public:
	static ::System::Void HCNLJOBCAFI(::NPMDJLIFFLE* OFBIHBJCLGD, ::System::String* HIAGEBHFNPJ)
	{
		return ((::System::Void(*)(::NPMDJLIFFLE*, ::System::String*))((::PBYTE)hIl2Cpp + JBNHEJBODJM_HCNLJOBCAFI_OFFSET))(OFBIHBJCLGD, HIAGEBHFNPJ);
	}

	static ::System::Void DBDINLJPPCP(::AMKLHDJDNGF* LDMCOIOEIHB, ::System::String* HIAGEBHFNPJ)
	{
		return ((::System::Void(*)(::AMKLHDJDNGF*, ::System::String*))((::PBYTE)hIl2Cpp + JBNHEJBODJM_DBDINLJPPCP_OFFSET))(LDMCOIOEIHB, HIAGEBHFNPJ);
	}

	static ::System::Void EPMMAENANLO(::KIDHCKMOBCP* LDMCOIOEIHB, ::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Quaternion AKGLNEIJBMM)
	{
		return ((::System::Void(*)(::KIDHCKMOBCP*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + JBNHEJBODJM_EPMMAENANLO_OFFSET))(LDMCOIOEIHB, LHCBBLIBCLL, AKGLNEIJBMM);
	}
};
