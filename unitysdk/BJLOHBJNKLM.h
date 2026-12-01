#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKRESULT.h"
#include "unitysdk/JPIFPKMJPBC.h"
#include "unitysdk/System/Object.h"

namespace System::Text { class StringBuilder; }

#define BJLOHBJNKLM_DFODBPJCNLA_OFFSET UNITYSDK_OFFSET(0x14215F80)
#define BJLOHBJNKLM_INJHKOINMDF_OFFSET UNITYSDK_OFFSET(0x14216040)

inline static constexpr unsigned int BJLOHBJNKLM_TypeDefinitionIndex = 61399;

class BJLOHBJNKLM : public ::System::Object
{
public:
	static ::System::Text::StringBuilder* DFODBPJCNLA(::System::Text::StringBuilder* OIGJFODGGEB, ::AKRESULT FEJGHKDKIIL)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::AKRESULT))((::PBYTE)hIl2Cpp + BJLOHBJNKLM_DFODBPJCNLA_OFFSET))(OIGJFODGGEB, FEJGHKDKIIL);
	}

	static ::System::Text::StringBuilder* INJHKOINMDF(::System::Text::StringBuilder* OIGJFODGGEB, ::JPIFPKMJPBC DCBKODBLKJL)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::JPIFPKMJPBC))((::PBYTE)hIl2Cpp + BJLOHBJNKLM_INJHKOINMDF_OFFSET))(OIGJFODGGEB, DCBKODBLKJL);
	}
};
