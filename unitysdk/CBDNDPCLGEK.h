#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CBDNDPCLGEK_IHBLBEKDPGJ_OFFSET UNITYSDK_OFFSET(0x18486800)

inline static constexpr unsigned int CBDNDPCLGEK_TypeDefinitionIndex = 44340;

class CBDNDPCLGEK : public ::System::Object
{
public:
	static ::System::Boolean IHBLBEKDPGJ(::System::Collections::Generic::List_1<::System::String*>* EFLDMFCPIEJ, ::System::String* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + CBDNDPCLGEK_IHBLBEKDPGJ_OFFSET))(EFLDMFCPIEJ, NLIGAOIEMNM);
	}
};
