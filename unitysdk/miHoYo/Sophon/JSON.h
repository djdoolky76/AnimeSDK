#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::Sophon { class JSONNode; }
namespace System { class String; }

#define MIHOYO_SOPHON_JSON_PARSE_OFFSET UNITYSDK_OFFSET(0x847C830)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int JSON_TypeDefinitionIndex = 46566;

	class JSON : public ::System::Object
	{
	public:
		static ::MiHoYo::Sophon::JSONNode* Parse(::System::String* B58368DB5C0F2922)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSON_PARSE_OFFSET))(B58368DB5C0F2922);
		}
	};
}
