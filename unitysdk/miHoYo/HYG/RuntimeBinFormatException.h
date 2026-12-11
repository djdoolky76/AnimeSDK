#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/IOException.h"

namespace System { class Exception; }
namespace System { class String; }

#define MIHOYO_HYG_RUNTIMEBINFORMATEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD011BB0)
#define MIHOYO_HYG_RUNTIMEBINFORMATEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD011B50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RuntimeBinFormatException_TypeDefinitionIndex = 1708;

	class RuntimeBinFormatException : public ::System::IO::IOException
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RUNTIMEBINFORMATEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Void _ctor_1(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RUNTIMEBINFORMATEXCEPTION__CTOR_1_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
