#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Object; }
namespace System { class String; }

#define AE1714B29FF714D7_A7B36919761383B6_OFFSET UNITYSDK_OFFSET(0x13D17730)
#define AE1714B29FF714D7_A955070B583B6567_OFFSET UNITYSDK_OFFSET(0x13D17740)
#define AE1714B29FF714D7__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D17760)
#define AE1714B29FF714D7__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D17770)
#define AE1714B29FF714D7__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17750)

inline static constexpr unsigned int AE1714B29FF714D7_TypeDefinitionIndex = 59950;

class AE1714B29FF714D7 : public ::System::Attribute
{
public:
	::System::String* BBBE28EDF8A645E2; // 0x10
	::System::String* B3E4C14D7558FFCC; // 0x18
	::System::Object* ED143F251E04CD10; // 0x20
	::System::Boolean FB5AE140C1D378A6; // 0x28

	::System::Void _ctor(::System::String* FB8DE5CB89BC8E69, ::System::Object* E766CA6E51B41952, ::System::Boolean BDFAF8B09495B82A)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + AE1714B29FF714D7__CTOR_OFFSET))(this, FB8DE5CB89BC8E69, E766CA6E51B41952, BDFAF8B09495B82A);
	}

	::System::Void _ctor_1(::System::String* FB8DE5CB89BC8E69, ::System::Boolean BDFAF8B09495B82A)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AE1714B29FF714D7__CTOR_1_OFFSET))(this, FB8DE5CB89BC8E69, BDFAF8B09495B82A);
	}

	::System::Void _ctor_2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE1714B29FF714D7__CTOR_2_OFFSET))(this);
	}

	::System::Void A7B36919761383B6(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AE1714B29FF714D7_A7B36919761383B6_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* A955070B583B6567()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AE1714B29FF714D7_A955070B583B6567_OFFSET))(this);
	}
};
