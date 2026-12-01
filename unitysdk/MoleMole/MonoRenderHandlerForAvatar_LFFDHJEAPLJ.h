#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoRenderHandlerForAvatar; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_MONORENDERHANDLERFORAVATAR_LFFDHJEAPLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15140AB0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoRenderHandlerForAvatar_LFFDHJEAPLJ_TypeDefinitionIndex = 94371;

	class MonoRenderHandlerForAvatar_LFFDHJEAPLJ : public ::System::Object
	{
	public:
		::MoleMole::MonoRenderHandlerForAvatar* FJMKJNLDGLJ; // 0x10
		::System::String* DAMEDCLEKMK; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* PGJAPIGIDAN; // 0x20
		::System::Int32 NOMALBFMNAE; // 0x28
		::System::Int32 BCNJMMDEFND; // 0x2C
		::System::Int32 NDCNIAFCMCL; // 0x30
		::System::Int32 CEIBDFKDBEL; // 0x34
		::System::Int32 IKJCLOJMIBH; // 0x38
		::System::Int32 NJFJOMPBJOD; // 0x3C
		::System::Int32 OGKMFMNPNHK; // 0x40
		::System::Boolean IDEKPCEMJAE; // 0x44
		::System::Boolean DOIFNFALHOP; // 0x45
		::System::Byte _padding0[0x2];
		::System::Int32 CJMCJAJNKPL; // 0x48
		::System::UInt32 ECGJLIKEBJH; // 0x4C
		::System::Int32 FNJNGJAGFCK; // 0x50
		::System::Int32 EABIOGPCABG; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLERFORAVATAR_LFFDHJEAPLJ__CTOR_OFFSET))(this);
		}
	};
}
