#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/IOException.h"

namespace System { class Exception; }
namespace System { class String; }

#define MIHOYO_HYG_WORLDEDIT_WORLDDATAFILEFORMATEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA35FC50)
#define MIHOYO_HYG_WORLDEDIT_WORLDDATAFILEFORMATEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xA35FBF0)

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int WorldDataFileFormatException_TypeDefinitionIndex = 24632;

	class WorldDataFileFormatException : public ::System::IO::IOException
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_WORLDDATAFILEFORMATEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_1(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_WORLDDATAFILEFORMATEXCEPTION__CTOR_1_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}
	};
}
