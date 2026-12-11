#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

namespace System { class String; }

#define MIHOYO_HYG_OBSERVABLE_OBSSYNTAXEXCEPTION_BUILDMESSAGE_OFFSET UNITYSDK_OFFSET(0x13CC3A50)
#define MIHOYO_HYG_OBSERVABLE_OBSSYNTAXEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x13CB79B0)

namespace miHoYo::HYG::Observable
{
	inline static constexpr unsigned int ObsSyntaxException_TypeDefinitionIndex = 60795;

	class ObsSyntaxException : public ::System::Exception
	{
	public:
		::System::String* Url; // 0x90
		::System::Int32 Position; // 0x98

		::System::Void _ctor(::System::String* F5A00129B31EBC0C, ::System::Int32 E9B0D312D0999C8E, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OBSERVABLE_OBSSYNTAXEXCEPTION__CTOR_OFFSET))(this, F5A00129B31EBC0C, E9B0D312D0999C8E, E4F2DCCA5EBA2BCF);
		}

		static ::System::String* BuildMessage(::System::String* F5A00129B31EBC0C, ::System::Int32 AF78CCBDE604A425, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OBSERVABLE_OBSSYNTAXEXCEPTION_BUILDMESSAGE_OFFSET))(F5A00129B31EBC0C, AF78CCBDE604A425, E4F2DCCA5EBA2BCF);
		}
	};
}
