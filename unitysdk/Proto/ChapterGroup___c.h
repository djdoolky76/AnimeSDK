#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CHAPTERGROUP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC705C70)
#define PROTO_CHAPTERGROUP___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC705C90)
#define PROTO_CHAPTERGROUP___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0xC705CA0)

namespace Proto
{
	inline static constexpr unsigned int ChapterGroup___c_TypeDefinitionIndex = 13915;

	class ChapterGroup___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ChapterGroup___c_TypeDefinitionIndex)->GetStaticField(0xF878, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
