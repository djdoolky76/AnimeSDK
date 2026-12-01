#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHKAKHCIPKA;
class NGCLLBCPFHE_NKPBCEPMFFC;

#define NGCLLBCPFHE_NIGLCEMLBKG_OFDIGGHAKCB_OFFSET UNITYSDK_OFFSET(0x11EEAE10)
#define NGCLLBCPFHE_NIGLCEMLBKG__CTOR_OFFSET UNITYSDK_OFFSET(0x11EEAE00)

inline static constexpr unsigned int NGCLLBCPFHE_NIGLCEMLBKG_TypeDefinitionIndex = 40964;

class NGCLLBCPFHE_NIGLCEMLBKG : public ::System::Object
{
public:
	::NGCLLBCPFHE_NKPBCEPMFFC* FKJKLFMLNDC; // 0x10
	::EHKAKHCIPKA* EHCLJOPEKGI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGCLLBCPFHE_NIGLCEMLBKG__CTOR_OFFSET))(this);
	}

	::System::Void OFDIGGHAKCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGCLLBCPFHE_NIGLCEMLBKG_OFDIGGHAKCB_OFFSET))(this);
	}
};
