#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HEFIOLPDJEJ.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define HFNDOKJPAOO_CLICDMABMGP_OFFSET UNITYSDK_OFFSET(0x13CEEDB0)
#define HFNDOKJPAOO_IMGEGLIAOPN_OFFSET UNITYSDK_OFFSET(0x13CEEA40)

inline static constexpr unsigned int HFNDOKJPAOO_TypeDefinitionIndex = 48130;

class HFNDOKJPAOO : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::HEFIOLPDJEJ>* IMGEGLIAOPN(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Collections::Generic::List_1<::HEFIOLPDJEJ>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + HFNDOKJPAOO_IMGEGLIAOPN_OFFSET))(KIIBMJHNODP);
	}

	static ::System::Collections::Generic::List_1<::HEFIOLPDJEJ>* CLICDMABMGP(::System::Int32 KJNEGIKHIGI)
	{
		return ((::System::Collections::Generic::List_1<::HEFIOLPDJEJ>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + HFNDOKJPAOO_CLICDMABMGP_OFFSET))(KJNEGIKHIGI);
	}
};
