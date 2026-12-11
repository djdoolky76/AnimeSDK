#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/Linq/CommentHandling.h"
#include "unitysdk/Newtonsoft/Json/Linq/DuplicatePropertyNameHandling.h"
#include "unitysdk/Newtonsoft/Json/Linq/LineInfoHandling.h"
#include "unitysdk/System/Object.h"

#define NEWTONSOFT_JSON_LINQ_JSONLOADSETTINGS_GET_COMMENTHANDLING_OFFSET UNITYSDK_OFFSET(0x14491860)
#define NEWTONSOFT_JSON_LINQ_JSONLOADSETTINGS_GET_DUPLICATEPROPERTYNAMEHANDLING_OFFSET UNITYSDK_OFFSET(0x14491870)
#define NEWTONSOFT_JSON_LINQ_JSONLOADSETTINGS_GET_LINEINFOHANDLING_OFFSET UNITYSDK_OFFSET(0x14491880)
#define NEWTONSOFT_JSON_LINQ_JSONLOADSETTINGS_SET_DUPLICATEPROPERTYNAMEHANDLING_OFFSET UNITYSDK_OFFSET(0x14491890)
#define NEWTONSOFT_JSON_LINQ_JSONLOADSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x144918E0)

namespace Newtonsoft::Json::Linq
{
	inline static constexpr unsigned int JsonLoadSettings_TypeDefinitionIndex = 55582;

	class JsonLoadSettings : public ::System::Object
	{
	public:
		::Newtonsoft::Json::Linq::CommentHandling _commentHandling; // 0x10
		::Newtonsoft::Json::Linq::LineInfoHandling _lineInfoHandling; // 0x14
		::Newtonsoft::Json::Linq::DuplicatePropertyNameHandling _duplicatePropertyNameHandling; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JSONLOADSETTINGS__CTOR_OFFSET))(this);
		}

		::Newtonsoft::Json::Linq::CommentHandling get_CommentHandling()
		{
			return ((::Newtonsoft::Json::Linq::CommentHandling(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JSONLOADSETTINGS_GET_COMMENTHANDLING_OFFSET))(this);
		}

		::Newtonsoft::Json::Linq::DuplicatePropertyNameHandling get_DuplicatePropertyNameHandling()
		{
			return ((::Newtonsoft::Json::Linq::DuplicatePropertyNameHandling(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JSONLOADSETTINGS_GET_DUPLICATEPROPERTYNAMEHANDLING_OFFSET))(this);
		}

		::Newtonsoft::Json::Linq::LineInfoHandling get_LineInfoHandling()
		{
			return ((::Newtonsoft::Json::Linq::LineInfoHandling(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JSONLOADSETTINGS_GET_LINEINFOHANDLING_OFFSET))(this);
		}

		::System::Void set_DuplicatePropertyNameHandling(::Newtonsoft::Json::Linq::DuplicatePropertyNameHandling E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::Linq::DuplicatePropertyNameHandling))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JSONLOADSETTINGS_SET_DUPLICATEPROPERTYNAMEHANDLING_OFFSET))(this, E195662459BB85EA);
		}
	};
}
