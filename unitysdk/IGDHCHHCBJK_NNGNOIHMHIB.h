#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONHADKOONMF.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IGDHCHHCBJK_NNGNOIHMHIB__CTOR_OFFSET UNITYSDK_OFFSET(0x18E073D0)

inline static constexpr unsigned int IGDHCHHCBJK_NNGNOIHMHIB_TypeDefinitionIndex = 51098;

class IGDHCHHCBJK_NNGNOIHMHIB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* ILJBLEFLANJ; // 0x10
	::ONHADKOONMF BJKKMLPDAMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDHCHHCBJK_NNGNOIHMHIB__CTOR_OFFSET))(this);
	}
};
