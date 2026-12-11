#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E70ACB21CD3992D6_EntryType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/E70ACB21CD3992D6_B977CEE5EA540BCB.h"

namespace System::Collections::Generic { template <typename T> class LinkedListNode_1; }
namespace System::Collections::Generic { template <typename T> class LinkedList_1; }

#define E70ACB21CD3992D6_A2A07009606FEC3C_OFFSET UNITYSDK_OFFSET(0xA080220)
#define E70ACB21CD3992D6_A2F1086727E78EFF_OFFSET UNITYSDK_OFFSET(0xA080210)
#define E70ACB21CD3992D6_A63EBBE2AF894E37_OFFSET UNITYSDK_OFFSET(0xA080060)
#define E70ACB21CD3992D6__CTOR_OFFSET UNITYSDK_OFFSET(0xA0803A0)

inline static constexpr unsigned int E70ACB21CD3992D6_TypeDefinitionIndex = 2531;

class E70ACB21CD3992D6 : public ::System::Object
{
public:
	::System::Collections::Generic::LinkedList_1<::System::Object*>* A0538D675CD5BD5F; // 0x10
	::System::Nullable_1<::System::Object*> F5495E6E630B5DD3; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E70ACB21CD3992D6__CTOR_OFFSET))(this);
	}

	::System::Void A63EBBE2AF894E37(::System::Collections::Generic::LinkedListNode_1<::System::Object*>* A729875DF9D84702)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::LinkedListNode_1<::System::Object*>*))((::PBYTE)hIl2Cpp + E70ACB21CD3992D6_A63EBBE2AF894E37_OFFSET))(this, A729875DF9D84702);
	}

	::System::Boolean A2F1086727E78EFF(::E70ACB21CD3992D6_B977CEE5EA540BCB& A01AB0D7C9C0C53B)
	{
		return ((::System::Boolean(*)(::PVOID, ::E70ACB21CD3992D6_B977CEE5EA540BCB&))((::PBYTE)hIl2Cpp + E70ACB21CD3992D6_A2F1086727E78EFF_OFFSET))(this, A01AB0D7C9C0C53B);
	}

	::System::Collections::Generic::LinkedListNode_1<::System::Object*>* A2A07009606FEC3C(::E70ACB21CD3992D6_EntryType F001312809ED3B48, ::System::Single E195662459BB85EA)
	{
		return ((::System::Collections::Generic::LinkedListNode_1<::System::Object*>*(*)(::PVOID, ::E70ACB21CD3992D6_EntryType, ::System::Single))((::PBYTE)hIl2Cpp + E70ACB21CD3992D6_A2A07009606FEC3C_OFFSET))(this, F001312809ED3B48, E195662459BB85EA);
	}
};
