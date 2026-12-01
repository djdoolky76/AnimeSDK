#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DGOCKLMCBBC;
class LHBJBALOCAD;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LJNDAKGPLGB_KEFLNAAIEDN_BDJPHLHPHJA_OFFSET UNITYSDK_OFFSET(0x1AFCACF0)
#define LJNDAKGPLGB_KEFLNAAIEDN__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFCACE0)

inline static constexpr unsigned int LJNDAKGPLGB_KEFLNAAIEDN_TypeDefinitionIndex = 75831;

class LJNDAKGPLGB_KEFLNAAIEDN : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_KEFLNAAIEDN__CTOR_OFFSET))(this);
	}

	::System::Void BDJPHLHPHJA(::DGOCKLMCBBC* KGJJFADDCOI, ::System::Collections::Generic::List_1<::LHBJBALOCAD*>* HEIFBEALJEB)
	{
		return ((::System::Void(*)(::PVOID, ::DGOCKLMCBBC*, ::System::Collections::Generic::List_1<::LHBJBALOCAD*>*))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_KEFLNAAIEDN_BDJPHLHPHJA_OFFSET))(this, KGJJFADDCOI, HEIFBEALJEB);
	}
};
