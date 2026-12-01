#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class DownloadFileInfo; }
namespace System { class String; }

#define GPFDCAHHMHD__CTOR_OFFSET UNITYSDK_OFFSET(0x18BE99F0)

inline static constexpr unsigned int GPFDCAHHMHD_TypeDefinitionIndex = 66182;

class GPFDCAHHMHD : public ::System::Object
{
public:
	::MoleMole::DownloadFileInfo* JFMNPEOPILH; // 0x10
	::System::String* INJJGMIFBMI; // 0x18
	::System::String* JAMOMNNACID; // 0x20
	::MoleMole::DownloadFileInfo* DIFPIOADBEM; // 0x28
	::System::String* EDFDJADHMJA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFDCAHHMHD__CTOR_OFFSET))(this);
	}
};
