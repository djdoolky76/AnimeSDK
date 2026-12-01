#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OAFEMPPEONB_BJNCIPAICCK_OFFSET UNITYSDK_OFFSET(0x18A6DB80)
#define OAFEMPPEONB_DCJIAMFLAHI_OFFSET UNITYSDK_OFFSET(0x18A6DA00)
#define OAFEMPPEONB_PFNHGPFCJCD_1_OFFSET UNITYSDK_OFFSET(0x18A6DCC0)
#define OAFEMPPEONB_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x18A6D150)

inline static constexpr unsigned int OAFEMPPEONB_TypeDefinitionIndex = 42604;

class OAFEMPPEONB : public ::System::Object
{
public:
	static ::System::Boolean PFNHGPFCJCD(::System::Int32 AFAJAIIGHEH, ::System::String*& HJLKNNBOCLI)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + OAFEMPPEONB_PFNHGPFCJCD_OFFSET))(AFAJAIIGHEH, HJLKNNBOCLI);
	}

	static ::System::Boolean DCJIAMFLAHI(::System::Int32 NGNOEMDAEKL, ::System::String*& HJLKNNBOCLI)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + OAFEMPPEONB_DCJIAMFLAHI_OFFSET))(NGNOEMDAEKL, HJLKNNBOCLI);
	}

	static ::System::Boolean PFNHGPFCJCD_1(::System::Collections::Generic::List_1<::System::Int32>* CIJPGFNGJOI, ::System::String*& HJLKNNBOCLI)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::Int32>*, ::System::String*&))((::PBYTE)hIl2Cpp + OAFEMPPEONB_PFNHGPFCJCD_1_OFFSET))(CIJPGFNGJOI, HJLKNNBOCLI);
	}

	static ::System::Boolean BJNCIPAICCK(::System::Int32 IGFNMDFJDPP)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + OAFEMPPEONB_BJNCIPAICCK_OFFSET))(IGFNMDFJDPP);
	}
};
