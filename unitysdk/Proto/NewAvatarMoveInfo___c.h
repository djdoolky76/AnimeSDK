#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NEWAVATARMOVEINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x654FC30)
#define PROTO_NEWAVATARMOVEINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x654FC70)
#define PROTO_NEWAVATARMOVEINFO___C___CCTOR_B__46_0_OFFSET UNITYSDK_OFFSET(0x654FC80)

namespace Proto
{
	inline static constexpr unsigned int NewAvatarMoveInfo___c_TypeDefinitionIndex = 30190;

	class NewAvatarMoveInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NewAvatarMoveInfo___c_TypeDefinitionIndex)->GetStaticField(0x14FF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__46_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO___C___CCTOR_B__46_0_OFFSET))(this);
		}
	};
}
