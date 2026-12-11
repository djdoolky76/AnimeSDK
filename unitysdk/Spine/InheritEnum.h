#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Inherit.h"
#include "unitysdk/System/Object.h"

#define SPINE_INHERITENUM__CCTOR_OFFSET UNITYSDK_OFFSET(0x144DBCA0)

namespace Spine
{
	inline static constexpr unsigned int InheritEnum_TypeDefinitionIndex = 58580;

	class InheritEnum : public ::System::Object
	{
	public:
		static ::Il2CppArray<::Spine::Inherit>** StaticGet_Values()
		{
			return (::Il2CppArray<::Spine::Inherit>**)Il2CppClass::FromTypeDefinitionIndex(InheritEnum_TypeDefinitionIndex)->GetStaticField(0x2CF78, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SPINE_INHERITENUM__CCTOR_OFFSET))();
		}
	};
}
