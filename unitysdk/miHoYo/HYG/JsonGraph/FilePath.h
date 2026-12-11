#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_JSONGRAPH_FILEPATH_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x9E28B80)
#define MIHOYO_HYG_JSONGRAPH_FILEPATH_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x9E28A10)
#define MIHOYO_HYG_JSONGRAPH_FILEPATH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9E28AC0)
#define MIHOYO_HYG_JSONGRAPH_FILEPATH__CTOR_OFFSET UNITYSDK_OFFSET(0x9E28B70)
#define MIHOYO_HYG_JSONGRAPH_FILEPATH___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9E28B60)

namespace miHoYo::HYG::JsonGraph
{
	inline static constexpr unsigned int FilePath_TypeDefinitionIndex = 23085;

	class FilePath : public ::System::Object
	{
	public:
		::System::String* PathPrivate; // 0x10

		::System::Void _ctor(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_FILEPATH__CTOR_OFFSET))(this, F3750C4E81B54C2E);
		}

		static ::System::String* op_Implicit(::miHoYo::HYG::JsonGraph::FilePath* F70FDBCF6787E861)
		{
			return ((::System::String*(*)(::miHoYo::HYG::JsonGraph::FilePath*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_FILEPATH_OP_IMPLICIT_OFFSET))(F70FDBCF6787E861);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_FILEPATH_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_FILEPATH___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::miHoYo::HYG::JsonGraph::FilePath* op_Implicit_1(::System::String* F3750C4E81B54C2E)
		{
			return ((::miHoYo::HYG::JsonGraph::FilePath*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_FILEPATH_OP_IMPLICIT_1_OFFSET))(F3750C4E81B54C2E);
		}
	};
}
