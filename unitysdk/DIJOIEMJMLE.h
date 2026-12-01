#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace SimpleJSON { class JSONClass; }
namespace SimpleJSON { class JSONNode; }
namespace System { class String; }

#define DIJOIEMJMLE_BPNPBAEJBDM_OFFSET UNITYSDK_OFFSET(0x17C0F020)
#define DIJOIEMJMLE_CJLOADCGHOG_OFFSET UNITYSDK_OFFSET(0x17C0F0B0)
#define DIJOIEMJMLE_IEOIJHLPJAC_OFFSET UNITYSDK_OFFSET(0x17C0F5E0)
#define DIJOIEMJMLE_LKJNGEFNMIJ_OFFSET UNITYSDK_OFFSET(0x17C0F750)

inline static constexpr unsigned int DIJOIEMJMLE_TypeDefinitionIndex = 90917;

class DIJOIEMJMLE : public ::System::Object
{
public:
	static ::System::Void BPNPBAEJBDM(::SimpleJSON::JSONNode* JGCCAFDGGBA, ::System::String* LEOPNCINELC, ::System::Object* DNECPJOIDFI)
	{
		return ((::System::Void(*)(::SimpleJSON::JSONNode*, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + DIJOIEMJMLE_BPNPBAEJBDM_OFFSET))(JGCCAFDGGBA, LEOPNCINELC, DNECPJOIDFI);
	}

	static ::System::String* IEOIJHLPJAC(::SimpleJSON::JSONClass* JGCCAFDGGBA)
	{
		return ((::System::String*(*)(::SimpleJSON::JSONClass*))((::PBYTE)hIl2Cpp + DIJOIEMJMLE_IEOIJHLPJAC_OFFSET))(JGCCAFDGGBA);
	}

	static ::SimpleJSON::JSONNode* CJLOADCGHOG(::System::Object* FKOAJCPHGHA)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::Object*))((::PBYTE)hIl2Cpp + DIJOIEMJMLE_CJLOADCGHOG_OFFSET))(FKOAJCPHGHA);
	}

	static ::System::Void LKJNGEFNMIJ(::SimpleJSON::JSONNode* JGCCAFDGGBA, ::System::String* LEOPNCINELC, ::SimpleJSON::JSONNode* KFIIFODNCLL)
	{
		return ((::System::Void(*)(::SimpleJSON::JSONNode*, ::System::String*, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + DIJOIEMJMLE_LKJNGEFNMIJ_OFFSET))(JGCCAFDGGBA, LEOPNCINELC, KFIIFODNCLL);
	}
};
