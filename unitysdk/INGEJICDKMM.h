#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EEHELHNAJDO;
class PNBNNEDIPDO;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define INGEJICDKMM_CMLKEHHCCNE_OFFSET UNITYSDK_OFFSET(0x1639BC30)
#define INGEJICDKMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1639BA50)

inline static constexpr unsigned int INGEJICDKMM_TypeDefinitionIndex = 59868;

class INGEJICDKMM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::PNBNNEDIPDO*>* NBGDCPCDCJL; // 0x10
	::EEHELHNAJDO* JFFGMAELAHP; // 0x18
	::System::Int32 GKOHJFBALLL; // 0x20
	::System::Boolean JHJHKGKICBB; // 0x24
	::System::Byte _padding0[0x3];
	::System::Int32 JNLKHNMEPEO; // 0x28

	::System::Void _ctor(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + INGEJICDKMM__CTOR_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void CMLKEHHCCNE(::System::Boolean JHJHKGKICBB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + INGEJICDKMM_CMLKEHHCCNE_OFFSET))(this, JHJHKGKICBB);
	}
};
