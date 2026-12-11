#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class AA0E475025431BAD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E3A5782DABB1A2F9_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xBE76EE0)
#define E3A5782DABB1A2F9_B34427BDB5A601D8_OFFSET UNITYSDK_OFFSET(0xBE76D60)
#define E3A5782DABB1A2F9_GET_PARAMS_OFFSET UNITYSDK_OFFSET(0xBE76FC0)
#define E3A5782DABB1A2F9_SET_PARAMS_OFFSET UNITYSDK_OFFSET(0xBE77060)
#define E3A5782DABB1A2F9__CTOR_OFFSET UNITYSDK_OFFSET(0xBE76FD0)

inline static constexpr unsigned int E3A5782DABB1A2F9_TypeDefinitionIndex = 10959;

class E3A5782DABB1A2F9 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::AA0E475025431BAD*>* F4ABB5C0CC0E5CE1; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3A5782DABB1A2F9__CTOR_OFFSET))(this);
	}

	::System::Boolean B34427BDB5A601D8(::System::String* FBCE0294D880A5AA, ::System::Single& E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single&))((::PBYTE)hIl2Cpp + E3A5782DABB1A2F9_B34427BDB5A601D8_OFFSET))(this, FBCE0294D880A5AA, E195662459BB85EA);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + E3A5782DABB1A2F9_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Collections::Generic::List_1<::AA0E475025431BAD*>* get_Params()
	{
		return ((::System::Collections::Generic::List_1<::AA0E475025431BAD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E3A5782DABB1A2F9_GET_PARAMS_OFFSET))(this);
	}

	::System::Void set_Params(::System::Collections::Generic::List_1<::AA0E475025431BAD*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AA0E475025431BAD*>*))((::PBYTE)hIl2Cpp + E3A5782DABB1A2F9_SET_PARAMS_OFFSET))(this, E195662459BB85EA);
	}
};
